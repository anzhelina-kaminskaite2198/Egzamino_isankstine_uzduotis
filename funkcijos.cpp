/**
 * @file funkcijos.cpp
 * @author Anzhelina
 * @brief zodziu ir nuorodu radimo ir tvarkymo funkciju realizacija
 * @version 1.0
 * @date 2026-12-31
 * 
 * @copyright Copyright (c) 2026
 * 
 */

#include <map>
#include <string>
#include <iostream>
#include <sstream>
#include <string>
#include <cctype>
#include <vector>
#include <fstream>
#include <regex>
#include <set>
#include <algorithm> 
#include "funkcijos.h"
using namespace std;


bool IvedimoKlaidos (int kintamasis, int pasirinkimuSk) {
    if (cin.fail()) {
        cin.clear();
        cin.ignore(100000000, '\n');
        cout << "\n\n\033[31mKlaida: netinkamas pasirinkimas.\033[0m" << endl;
        return false;
    }
    else if (kintamasis >= 1 && kintamasis <= pasirinkimuSk) {
        return true;
    } else {
        cout << "\033[31mKlaida: netinkamas pasirinkimas.\033[0m\n" << endl;
        return false;
    }
}

string PasalintiBruksnelius(string zodis) {
    size_t pradzia = zodis.find_first_not_of('-');
    if (pradzia == string::npos) return "";
    size_t pabaiga = zodis.find_last_not_of('-');
    return zodis.substr(pradzia, pabaiga - pradzia + 1);
    
}

string PakeistySkyribosZenklusTarpais (string eilute) {

    for (char& c : eilute) {
        if (ispunct(static_cast<unsigned char>(c)) && c != '-') c = ' ';
    }

    string skyrybosZenklai[] = {
        "„", "“", "”", "‘", "’",
        "–", "—", "−",
        "…", "«", "»", "\xC2\xA0", "\xEF\xBB\xBF" 
    };

    for (const string& zenklas : skyrybosZenklai) {
        size_t pozicija = 0;

        while ((pozicija = eilute.find(zenklas, pozicija)) != string::npos) {
            eilute.replace(pozicija, zenklas.length(), " ");
        }
    }
    return eilute;
}

string LowercaseZodis(string zodis) {
    for (int raide = 0; raide < zodis.length(); raide++) {
        zodis[raide] = tolower(static_cast<unsigned char>(zodis[raide]));
    }

    string didziosios[] = {"Ą", "Č", "Ę", "Ė", "Į", "Š", "Ų", "Ū", "Ž"};
    string mazosios[]   = {"ą", "č", "ę", "ė", "į", "š", "ų", "ū", "ž"};

    for (int i = 0; i < 9; i++) {
        size_t pozicija = 0;

        while ((pozicija = zodis.find(didziosios[i], pozicija)) != string::npos) {
            zodis.replace(pozicija, didziosios[i].length(), mazosios[i]);
            pozicija += mazosios[i].length();
        }
    }
    return zodis;
}

void RastiURL (const string& failoVardas) {
    ifstream failas(failoVardas);

    if (!failas) {
        cout << "\033[31mNepavyko atidaryti failo.\033[0m" << endl;
        return;
    }

    regex URL(
        R"((https?://)?(www\.)?([a-z0-9-]+\.)+[a-z]{2,}(:[0-9]{1,5})?(/[^\s<>"']*)?)",
        regex_constants::icase
    );
    set<string>linkai;
    string eilute;

    while (getline(failas, eilute)) {

        auto pradzia = sregex_iterator(eilute.begin(), eilute.end(), URL);
        auto pabaiga = sregex_iterator();

        for (auto it = pradzia; it != pabaiga; ++it) {

            string adresas = it->str();

            while (!adresas.empty() &&
                string(".,!?;:)]}").find(adresas.back()) != string::npos) {

                adresas.pop_back();
            }
            if (!adresas.empty()) {
                linkai.insert(adresas);
            }
        }
    
    }

    ofstream rezultatai("rezultatai.txt", ios::app);
    rezultatai << "\n---------------Rasti URL adresai:------------------\n";

    for (const string& adresas : linkai) {
        rezultatai << adresas << endl;
    }

    rezultatai << endl;

    rezultatai.close();

    cout << "\n----------------Rasti URL adresai:--------------\n";

    for (const string& adresas : linkai) {
        cout << adresas << endl;
    }
}

string PasalintiURL(const string& eilute) {

    regex URL(
        R"((https?://)?(www\.)?([a-z0-9-]+\.)+[a-z]{2,}(:[0-9]{1,5})?(/[^\s<>"']*)?)",
        regex_constants::icase
    );

    return regex_replace(eilute, URL, " ");
}

void SkaitytiIsFailo(const string& failoVardas, map<string, int>& zodziai, map<string, vector<int>>& eilutes ) {
    zodziai.clear();
    eilutes.clear();
    ifstream failas (failoVardas);

    if (!failas) {
        cout << "\033[31mNepavyko atidaryti failo.\033[0m" << endl;
        return;
    }

    string eilute;
    int eilutesNumeris = 0;

    while (getline(failas, eilute)) {
        eilute = PasalintiURL(eilute);
        eilutesNumeris++;
        stringstream ss(PakeistySkyribosZenklusTarpais(eilute));
        string zodis;

        while (ss >> zodis) {
            zodis = PasalintiBruksnelius(zodis);
            zodis = LowercaseZodis(zodis);

            if (zodis.empty()) {
                continue;
            }

            if(zodziai.count(zodis)) {
                zodziai.at(zodis) ++;
            }
            else {
                zodziai.insert({zodis,1});
            }

            if (eilutes[zodis].empty() || eilutes[zodis].back() != eilutesNumeris) {
                eilutes[zodis].push_back(eilutesNumeris);
            }
        }
    }

    ofstream rezultatai("rezultatai.txt");
    rezultatai <<  "\n------------Zodziu Kartojimo Daznis-------------\n";

    for (const auto& zodis : zodziai) {
        if (zodis.second > 1) {
            rezultatai << zodis.first << " : " << zodis.second << endl;
        }
    }  

    rezultatai << "\n-------------Cross-reference lentele:----------------\n";
    for (const auto& zodis : zodziai) {
        if (zodis.second > 1) {
            rezultatai << zodis.first << " : ";

            for (int nr : eilutes[zodis.first]) {
                rezultatai << nr << " ";
            }

            rezultatai << endl;
        }
    }

    rezultatai.close();
}


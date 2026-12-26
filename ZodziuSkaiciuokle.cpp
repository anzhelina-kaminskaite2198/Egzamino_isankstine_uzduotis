#include <map>
#include <string>
#include <iostream>
#include <sstream>
#include <string>
#include <cctype>
#include <vector>
using namespace std;


/*The .at() function is often preferred over square brackets [] because it throws an error message if the element does not exist:*/

string SkyribosZenkluPasalinimoFunkcija(string zodis) {
    for (int raide = 0; raide < zodis.length(); raide++) {
        if (ispunct(static_cast<unsigned char>(zodis[raide]))) {
            zodis.erase(raide, 1);
            raide--;
        }
    }
    return zodis;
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

int main() {
    map<string, int> zodziai;
    map<string, vector<int>> eilutes;

    string tekstas = R"(
    labas LABAS, Labas!
    geros dienos Dienos, visiems,
    iovauti, žiovauti
    deinos,
    dienos
    dienos)";

    stringstream ss(tekstas);
    string eilute;
    int eilutesNumeris = 0;

    while (getline(ss, eilute)) {
        eilutesNumeris++;
        stringstream ss(eilute);
        string zodis;

        while (ss >> zodis) {
            zodis = SkyribosZenkluPasalinimoFunkcija(zodis);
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

    for (const auto& zodis : zodziai) {
        if (zodis.second > 1) {
            cout << zodis.first << " : " << zodis.second << endl;
        }
    }  

    cout << "\nCross-reference lentele:\n";

    for (const auto& zodis : zodziai) {
        if (zodis.second > 1) {
            cout << zodis.first << " : ";

            for (int nr : eilutes[zodis.first]) {
                cout << nr << " ";
            }

            cout << endl;
        }
    }

    return 0;
}
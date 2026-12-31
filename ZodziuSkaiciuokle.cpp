/**
 * @file ZodziuSkaiciuokle.cpp
 * @author Anzhelina
 * @brief Programos meniu ir pagrindine eiga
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
#include "funkcijos.h"
using namespace std;
int main() {
    map<string, int> zodziai;
    map<string, vector<int>> eilutes;

    while (true) {

        int pasirinkimas;
        cout << "\n              MENIU\n"
             << "-----------------------------------\n"
             << "1  Nuskaityti faila\n"
             << "2  Iseiti\n";

        cin >> pasirinkimas;
        if (cin.eof()) break;
        
        if (!IvedimoKlaidos(pasirinkimas, 2)) { continue; }

        switch (pasirinkimas){

            case 1: {
                string failas;

                cout << "Is kokio failo noretumet nuskaityti duomenis?\n"
                    << "pvz: tekstas.txt\n";
                cin >> failas;

                SkaitytiIsFailo(failas, zodziai, eilutes);
                RastiURL(failas);
                
                cout << "\n-----------Zodziu Kartojimo Daznis--------------\n";
                for (const auto& zodis : zodziai) {
                    if (zodis.second > 1) {
                        cout << zodis.first << " : " << zodis.second << endl;
                    }
                }  

                cout << "\n--------Cross-reference lentele:-------------\n";
                for (const auto& zodis : zodziai) {
                    if (zodis.second > 1) {
                        cout << zodis.first << " : ";

                        for (int nr : eilutes[zodis.first]) {
                            cout << nr << " ";
                        }

                        cout << endl;
                    }
                }
                
                continue;
            }
            case 2:
                return 0;
        }
    }
    return 0;
}
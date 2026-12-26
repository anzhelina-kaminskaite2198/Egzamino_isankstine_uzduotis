#include <map>
#include <string>
#include <iostream>
#include <sstream>
#include <string>
#include <cctype>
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

    string tekstas = "labas LABAS, Labas! geros dienos Dienos, visiems, Žiovauti, žiovauti";

    stringstream ss(tekstas);
    string zodis;

    while (ss >> zodis) {
        zodis = SkyribosZenkluPasalinimoFunkcija(zodis);
        zodis = LowercaseZodis(zodis);
        if(zodziai.count(zodis)) {
            zodziai.at(zodis) ++;
        }
        else {
            zodziai.insert({zodis,1});
        }
    }

    for (const auto& zodis : zodziai) {
        if (zodis.second > 1) {
            cout << zodis.first << " : " << zodis.second << endl;
        }
    }  

    return 0;
}
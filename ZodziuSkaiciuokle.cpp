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
            zodis.erase(raide);
            raide--;
        }
    }
    return zodis;
}

int main() {
    map<string, int> zodziai;

    string tekstas = "Labas rytas. Kaip tau sekasi?";

    stringstream ss(tekstas);
    string zodis;

    while (ss >> zodis) {
        SkyribosZenkluPasalinimoFunkcija(zodis);
        if(zodziai.count(zodis)) {
            zodziai.at(zodis) ++;
        }
        else {
            zodziai.insert({zodis,1});
        }
    }

    return 0;
}
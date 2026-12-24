#include <map>
#include <string>
#include <iostream>
#include <sstream>
#include <string>
using namespace std;


/*The .at() function is often preferred over square brackets [] because it throws an error message if the element does not exist:*/

int main() {
    map<string, int> zodziai;

    string tekstas = "Labas rytas. Kaip tau sekasi?";

    stringstream ss(tekstas);
    string zodis;

    while (ss >> zodis) {
        if(zodziai.count(zodis)) {
            zodziai.at(zodis) ++;
        }
        else {
            zodziai.insert({zodis,1});
        }
    }

    return 0;
}
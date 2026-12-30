# Žodžių skaičiuoklė
 
Programa iš tekstinio failo (UTF-8):
 
- suskaičiuoja, kiek kartų pasikartoja žodžiai (`std::map<string, int>`);
- sudaro pasikartojančių žodžių cross-reference lentelę (`std::map<string, vector<int>>`);
- suranda URL adresus ir patikrina jų galūnes pagal IANA TLD sąrašą (`std::set`).
 
## Paleidimas
 
Reikia C++17 kompiliatoriaus ir CMake. Komandos vykdomos repozicijos aplanke:
 
    cmake -S . -B build
    cmake --build build
    ./build/ZodziuSkaiciuokle
 
Naudojant Visual Studio: `build\Debug\ZodziuSkaiciuokle.exe`.
 
## Failai
 
| Failas | Paskirtis |
|---|---|
| `tekstas.txt` | pradinis tekstas |
| `rezultatai.txt` | žodžiai, pasikartoję daugiau nei kartą; jų eilučių numriai bei rastos nuorodos|
 
 

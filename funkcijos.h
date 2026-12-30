#ifndef FUNKCIJOS_H
#define FUNKCIJOS_H
#include <string>
#include <map>
#include <vector>
using namespace std;

bool IvedimoKlaidos (int kintamasis, int pasirinkimuSk);
string PasalintiBruksnelius(string zodis);
string PakeistySkyribosZenklusTarpais (string eilute);
string LowercaseZodis(string zodis);
void RastiURL (const string& failoVardas);
string PasalintiURL(const string& eilute);
void SkaitytiIsFailo(const string& failoVardas, map<string, int>& zodziai, map<string, vector<int>>& eilutes );

#endif
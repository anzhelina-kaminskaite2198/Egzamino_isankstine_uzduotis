/**
 * @file funkcijos.h
 * @brief Funkcijos, kurios randa zodzius ir ju eilutes, pasalina skyribos zenklus, suranda URL'us
 */

#ifndef FUNKCIJOS_H
#define FUNKCIJOS_H
#include <string>
#include <map>
#include <vector>
using namespace std;

/**
 * @brief Suranda klaidas kai naudotojas iraso savo pasirinkima
 * 
 * @param kintamasis 
 * @param pasirinkimuSk 
 * @return true 
 * @return false 
 */
bool IvedimoKlaidos (int kintamasis, int pasirinkimuSk);

/**
 * @brief Pasalina bruksnius is zodzio pradzios ir galo
 * 
 * @param zodis 
 * @return Grazina pataisyta zodi
 */
string PasalintiBruksnelius(string zodis);

/**
 * @brief Pasalina tam tikrus skyribos zenklus is zodzio
 * 
 * @param eilute 
 * @return Grazina pataisyta zodi
 */
string PakeistySkyribosZenklusTarpais (string eilute);

/**
 * @brief Pavercia Zodzius mazosiomis raidemis, kad jie sutaptu 
 *
 * @param zodis 
 * @return Pataisytas zodis 
 */
string LowercaseZodis(string zodis);

/**
 * @brief Suranda Nuoradas tekste ir iraso jas i rezultatu faila
 * 
 * @param failoVardas 
 */
void RastiURL (const string& failoVardas);

/**
 * @brief Pakeicia tekste Nuorodas tarpais
 * 
 * @param eilute 
 * @return Tekstas be nuorodu 
 */
string PasalintiURL(const string& eilute);

/**
 * @brief Suskaiciuoja zodzius, kurie tekste pasikartoja daugiau 2 kartu, eilutes, kuriose jie kartojasi ir iraso i rezultatu faila
 * 
 * @param failoVardas 
 * @param zodziai 
 * @param eilutes 
 */
void SkaitytiIsFailo(const string& failoVardas, map<string, int>& zodziai, map<string, vector<int>>& eilutes );

#endif
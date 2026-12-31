# Žodžių skaičiuoklė – The OG Ctrl+F

Programa, skirta tekstinių failų analizei. Ji nuskaito UTF-8 koduotės tekstinį failą ir:

- Suskaičiuoja, kiek kartų tekste pasikartoja kiekvienas žodis, naudodama `std::map<std::string, int>`.
- Sudaro pasikartojančių žodžių *cross-reference* lentelę, kurioje nurodomi eilučių numeriai. Tam naudojama `std::map<std::string, std::vector<int>>`.
- Suranda tekste esančius URL adresus.
- Patikrina URL adresų domenų galūnes pagal IANA aukščiausio lygio domenų (TLD) sąrašą. Nuorodoms saugoti naudojamas `std::set`.

## Paleidimas

1. Atsisiųskite `theOGCtrlF_Setup.exe` failą iš GitHub **Releases** skilties.
2. Paleiskite atsisiųstą diegimo failą ir įdiekite programą.
3. Programos aplanke sukurkite savo norimą `.txt` failą, kurį naudosite analizei.
4. Paleiskite programą ir įveskite sukurto tekstinio failo pavadinimą.

**Svarbu:** tekstinis failas turi būti tame pačiame aplanke, kuriame yra programos vykdomasis failas, jeigu įvedate tik failo pavadinimą.

## Rezultatų failai

Programa po paleidimo sukuria `rezultatai.txt` failą, kuriame pateikiami analizės rezultatai:

| Failas | Paskirtis |
|---|---|
| `rezultatai.txt` | Žodžiai, pasikartoję daugiau nei vieną kartą, jų pasikartojimų skaičius, eilučių numeriai ir rastos URL nuorodos. |

## Naudojamos technologijos

- C++
- C++17
- STL konteineriai: `std::map`, `std::vector`, `std::set`
- `std::regex` URL adresams aptikti
- CMake
- Doxygen
- Inno Setup
#include <iostream>
#include <string>
#include <cmath>
#include <vector>

const std::string cyfry = "0123456789abcdef";

int binsearch(int szukana, std::vector<int>& tablica, int first, int last) {
    int srodek = (first + last ) / 2;
    return (first != last)
        ? (tablica[srodek] == szukana
            ? srodek
            : (szukana < tablica[srodek]
                ? binsearch(szukana, tablica, first, srodek)
                : binsearch(szukana, tablica, srodek+1, last)))
        : (tablica[first] == szukana
            ? first
            : -1);
}

int main()
{
    std::vector<int> w = {1, 3, 6, 6, 8, 10, 34, 45, 55, 99, 99};
    std::cout << "w =";
    for (auto n : w)
        std::cout << " " << n;
    std::cout << "\n";
    for (int n : {0, 1, 2, 3, 45, 50, 99, 100})
    {
        auto pos = binsearch(n, w, 0, w.size() - 1);
        if (pos < 0)
            std::cout << "nie znaleziono " << n << " w tablicy 'w'\n";
        else
            std::cout << "znaleziono " << n 
                      << " w tablicy 'w' pod indeksem " << pos << "\n";
    }
}

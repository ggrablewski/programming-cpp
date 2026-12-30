#include <iostream>
#include <string>

std::string wypisz(int liczba, int znaki, std::string wypelnienie = " ") {
    std::string tekst = std::to_string(liczba);
    while (static_cast<int>(tekst.length()) < znaki) {
        tekst = wypelnienie+tekst;
    }
    return tekst;
}

int main() {

    // Zadanie 1
    std::string napis, napisWspak;
    std::cout << "Napisz cos, a ja wypisze to wspak: ";
    std::getline(std::cin, napis);
    napisWspak = "";
    for (char litera : napis) {
        napisWspak = litera + napisWspak;
    }
    std::cout << "Wspak to bedzie: " << napisWspak << std::endl;

    // Zadanie 2
    const int N = 100'000'000; // sto milionow, obiecales...
    double s = 0.0;
    for (int i = 0; i < N; i++) {
        s += 1.0*i/N*i/N;
    }
    s /= N;
    std::cout << "Przyblizenie calki oznaczonej od 0 do 1 z funkcji x^2 to: " << s << std::endl;

    // Zadanie 4 (numer 3 pominięty na liście)
    const int rozmiar = 20;
    for (int i = 1; i <= rozmiar; i++) {
        for (int j = 1; j <= rozmiar; j++) {
            std::cout << " " << wypisz(i*j, 4, "_");
        }
        std::cout << std::endl;
    }

    // Zadanie 5
    int ciag;
    std::cout << "Podaj pierwszy wyraz ciagu Collatza: ";
    std::cin >> ciag;

    for (int i = 0; i < 20; i++) {
        std::cout << ciag << std::endl;
        ciag = (ciag % 2 == 0) ? ciag/2 : 3*ciag+1;
    }

    // Zadanie 6
    std::string slowo;
    std::cout << "Podaj jakies slowo: ";
    std::cin >> slowo;
    for (size_t i = 0; i < slowo.length(); i++) {
        std::cout << ((i % 2 == 0) ? "\033[31m" : "\033[32m") << slowo[i];
    }
    std::cout << "\033[0m" << std::endl; // reset kolorów

    return 0;
}
#include <iostream>
#include <string>
#include <limits>
#include <iomanip>

int main() {

    // Zadania 1 i 3
    std::string imie, nazwisko;
    std::cout << "Podaj imie: ";
    std::cin >> imie;
    std::cout << "Podaj nazwisko (moze byc wiecej niz jedno): ";
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    std::getline(std::cin, nazwisko);
    std::cout << "Podane imie i nazwisko: \033[1;32m" << imie << "\033[0m i \033[031;47m" << nazwisko << "\033[0m" << std::endl;
    
    // Zadanie 2
    std::cout << "sizeof(\"Ala\") = " << sizeof("Ala") << std::endl;
    std::cout << "sizeof(\"123!\") = " << sizeof("123!") << std::endl;
    std::cout << "sizeof(\"ą\") = " << sizeof("ą") << std::endl;
    std::cout << "sizeof(\"ś\") = " << sizeof("ś") << std::endl;
    std::cout << "sizeof(\"ł\") = " << sizeof("ł") << std::endl;
    std::cout << "sizeof(\"Bardzo dlugi tekst, na pewno dluzszy niz 32 znaki, zeby sprawdzic rozmiar w wersji std::string s6(tekst)\") = " << sizeof("Bardzo dlugi tekst, na pewno dluzszy niz 32 znaki, zeby sprawdzic rozmiar w wersji std::string s6(tekst)") << std::endl;
    std::string s1("1");
    std::string s2("sześć");
    std::string s3("ą");
    std::string s4("ś");
    std::string s5("ł");
    std::string s6("Bardzo dlugi tekst, na pewno dluzszy niz 32 znaki, zeby sprawdzic rozmiar w wersji std::string s6(tekst)");
    std::cout << "sizeof(s1=\"1\") = " << sizeof(s1) << std::endl;
    std::cout << "sizeof(s2=\"sześć\") = " << sizeof(s2) << std::endl;
    std::cout << "sizeof(s3=\"ą\") = " << sizeof(s3) << std::endl;
    std::cout << "sizeof(s4=\"ś\") = " << sizeof(s4) << std::endl;
    std::cout << "sizeof(s5=\"ł\") = " << sizeof(s5) << std::endl;
    std::cout << "sizeof(s6=\"Bardzo dlugi tekst, na pewno dluzszy niz 32 znaki, zeby sprawdzic rozmiar w wersji std::string s6(tekst)\") = " << sizeof(s6) << std::endl;

    // Zadanie 4
    std::cout << "\xC4\x84\x0A";

    // Zadanie 5
    std::cout << "Znak '\\n' w hex to: 0x"
        // << std::hex << std::uppercase << std::setw(2) << std::setfill('0')
        << std::hex 
        << static_cast<int>('\n') << std::endl;

    // Zadanie 6
    std::string napis;
    std::cout << "Napisz cos: ";
    std::getline(std::cin, napis);
    std::cout << "Base16: ";
    for (char litera : napis) {
        std::cout << std::hex << (int)litera;
    }

    return 0;
}
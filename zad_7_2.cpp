#include <iostream>
#include <string>
#include <cmath>

const std::string cyfry = "0123456789abcdef";

std::string hex_rec(int n) {
    return (n < 16) 
        ? std::string(1, cyfry[n]) 
        : (hex_rec(n / 16) + std::string(1, cyfry[n % 16]));
}

std::string hex(int n) {
    return "0x" + hex_rec(n);
}

int main()
{
    int liczba;
    std::cout << "Podaj liczbe: ";
    std::cin >> liczba;
    std::cout << "Konwersja na hex: " << hex(liczba) << std::endl;
    return 0;
}

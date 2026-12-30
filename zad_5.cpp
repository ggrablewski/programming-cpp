#include <iostream>
#include <algorithm>

int suma(int tab[], int size) {
    int suma = 0;
    for (int i = 0; i < size; suma+=tab[i++]) {}
    return suma;
}

void print(int tab[], int size) {
    for (int i = 0; i < size; std::cout << tab[i++] << " ") {}
    std::cout << "\n";
}

void inverse(int tab[], int size) {
    for (int i = 0; i < size / 2; i++) {
        std::swap(tab[i], tab[size - 1 - i]);
    }
}

void seq(int tab[], int size, int a0, int r) {
    for (int i = 0; i < size; i++) {
        tab[i] = a0 + i * r;
    }
}

unsigned collatz(unsigned n) {
    return (n % 2 == 0)
        ? n/2
        : 3*n + 1;
}

int main() {

    // Zadanie 1
    int a[8] = {1, 2, 3, -5, 1, 2, 3, -5};
    std::cout << "Suma:\n";
    std::cout << suma(a, 4) << "\n";
    std::cout << suma(a, 2) << "\n";
    std::cout << suma(a, 0) << "\n";

    std::cout << "Wypisywanie:\n";
    print(a, 6);

    std::cout << "Odwracanie:\n";
    inverse(a, 4);
    print(a, 8);

    std::cout << "Ciag:\n";
    int b[5];
    seq(b, 5, 2, 3);
    print(b, 8);

    // Zadanie 2
    std::cout << "Lista Collatza:\n";
    for (int n = 1; n <= 1000; n++) {
        int biezaca = n;
        int licznik = 1;
        int maks = biezaca;
        while (biezaca != 1) {
            biezaca = collatz(biezaca);
            licznik++;
            if (biezaca > maks)
                maks = biezaca;
        }
        std::cout << n << " " << licznik << " " << maks << "\n";
    }

    return 0;
}
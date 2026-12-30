#include <iostream>
#include <string>
#include <fstream>
#include <sstream>
#include <vector>

std::string wczytaj(std::ifstream& file) {
    std::string tekst;
    file >> tekst;
    while (tekst[0] == '#') {
        std::getline(file, tekst);
        file >> tekst;
    }
    return tekst;
}

int wczytaj_int(std::ifstream& file) {
    return std::stoi(wczytaj(file));
}

int min(int a, int b) {
    return a < b ? a : b;
}

int main() {

    // Zadanie 1
    int width = 800, height = 800, square = 100;
    std::ofstream file1("../szachownica.pgm");
    file1 << "P2\n" << width << " " << height << "\n255\n";
    for (int y = 0; y < height; y++) {
        for (int x = 0; x < width; x++) {
            int row = y / square;
            int col = x / square;
            int color = ((row + col) % 2 == 0) ? 0 : 255;
            file1 << color << " ";
        }
        file1 << "\n";
    }
    file1.close();

    // Zadanie 2
    std::ifstream file2("../feep.pgm");
    std::string value;
    value = wczytaj(file2);
    if (value != "P2") {
        std::cerr << "Nieprawidlowy format pliku: brak oznaczenia P2 na poczatku." << std::endl;
        return 501;
    }
    width = wczytaj_int(file2);
    height = wczytaj_int(file2);
    int maxColor = wczytaj_int(file2);
    std::string shades = " ..,:;!=oxO#%@";
    int maxShade = shades.length();
    int size = width * height;
    int pixel;
    for (int i = 0; i < size; i++) {
            pixel = min(wczytaj_int(file2), maxColor-1) * maxShade / maxColor;
            std::cout << shades[pixel];
        if (i % width == 0) {
            std::cout << std::endl;
        };
    }
    std::cout << std::endl;

    // Zadanie 3B
    std::ifstream file("../zad_4.cpp");
    std::string linia, slowo;
    int lines = 0, words = 0, chars = 0;
    while (std::getline(file, linia)) {
        ++lines;
        std::istringstream iss(linia);
        while (iss >> slowo) ++words;
        chars += linia.length();
    }
    std::cout << "Linie: " << lines << "\n";
    std::cout << "Slowa: " << words << "\n";
    std::cout << "Znaki: " << chars << "\n";

    return 0;
}
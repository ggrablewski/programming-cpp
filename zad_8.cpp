
#include <iostream>
#include <stdexcept>
#include <string>

int nwd_rek(int n, int m) {
    if (n == m) return n;
    return n > m 
        ? nwd_rek(m, n - m) 
        : nwd_rek(n, m - n);
}

int nwd(int n, int m) {
    if (n == 0 || m == 0) return 0;
    n = std::abs(n);
    m = std::abs(m);
    return nwd_rek(n,m);
}

int nww(int n, int m) {
    if (n == 0 || m == 0) return 0;
    return (n / nwd(n, m)) * m; // dzielenie przed mnozeniem zmniejsza ryzyko przepelnienia int
}

class Ulamek {
private:
    int licz, mian;

    void uprosc() {
        int d = nwd(licz, mian);
        licz /= d;
        mian /= d;
        if (mian < 0) {
            licz = -licz;
            mian = -mian;
        }
    }

public:
    Ulamek(int l, int m) {
        if (m == 0) {
            // std::cout << "Mianownik nie moze byc zerem" << std::endl;
            std::cerr << "Mianownik nie moze byc zerem" << std::endl;
        } else { 
            licz = l;
            mian = m;
            uprosc();
        }
    }

    int numerator() const { 
        return licz; 
    }
    
    int denominator() const { 
        return mian; 
    }

    Ulamek operator*(const Ulamek& mnoznik) const {
        // upraszczam na krzyz - licznik jednego ulamka z mianownikiem drugiego, zeby zmniejszyc ryzyko przepelnienia int
        int a = nwd(licz, mnoznik.mian);
        int b = nwd(mnoznik.licz, mian);
        return Ulamek((licz/a)*(mnoznik.licz/b), (mian/b)*(mnoznik.mian/a));
    }

    Ulamek operator*(int liczba) const {
        // upraszczam liczbe z mianownikiem, zeby zmniejszyc ryzyko przepelnienia int
        int a = nwd(mian, liczba);
        return Ulamek(licz * (liczba/a), mian/a);
    }

    Ulamek operator+(const Ulamek& skladnik) const {
        int wspMian = nww(mian, skladnik.mian);
        int l1 = licz * (wspMian / mian);  // dzielenie przed mnozeniem zmniejsza ryzyko przepelnienia int
        int l2 = skladnik.licz * (wspMian / skladnik.mian);  // dzielenie przed mnozeniem zmniejsza ryzyko przepelnienia int
        return Ulamek(l1 + l2, wspMian);
    }

    std::string toString() const {
        return std::to_string(licz) + "/" + std::to_string(mian);
    }
};

int main() {
    int liczba[2];
    std::cout << "Podaj pierwsza liczbe: ";
    std::cin >> liczba[0];
    std::cout << "Podaj druga liczbe: ";
    std::cin >> liczba[1];

    std::cout << "Najwiekszy wspolny dzielnik liczb " << liczba[0] << " i " << liczba [1] << " wynosi " << nwd(liczba[0], liczba[1]) << std::endl;
    std::cout << "Najmniejsza wspolna wielokrotnosc liczb " << liczba[0] << " i " << liczba [1] << " to " << nww(liczba[0], liczba[1]) << std::endl;

    int n1,n2,d1,d2;
    std::cout << "Podaj pierwszy ulamek - licznik: ";
    std::cin >> n1;
    std::cout << "Podaj pierwszy ulamek - mianownik: ";
    std::cin >> d1;
    std::cout << "Podaj drugi ulamek - licznik: ";
    std::cin >> n2;
    std::cout << "Podaj drugi ulamek - mianownik: ";
    std::cin >> d2;

    Ulamek u1(n1, d1);
    Ulamek u2(n2, d2);

    std::cout << u1.toString() << " * " << u2.toString() << " = " << (u1 * u2).toString() << std::endl;
    std::cout << u1.toString() << " + " << u2.toString() << " = " << (u1 + u2).toString() << std::endl;
    std::cout << u1.toString() << " * " << std::to_string(n2) << " = " << (u1 * n2).toString() << std::endl;

    return 0;
}

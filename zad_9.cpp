
#include <iostream>
#include <stdexcept>
#include <string>
#include <cmath>

// Szablon funkcji max<T>
template <typename T>
T max(T a, T b) {
    return (a > b) ? a : b;
}

// Szablon klasy Wektor3<T>
template <typename T>
class Wektor3d {
public:
    T x, y, z;

    Wektor3d(T wart_x, T wart_y, T wart_z) : x(wart_x), y(wart_y), z(wart_z) {}

    T iloczynSkalarny(const Wektor3d& drugi) const {
        return x * drugi.x + y * drugi.y + z * drugi.z;
    }

    Wektor3d iloczynWektorowy(const Wektor3d& drugi) const {
        return Wektor3d(
            y * drugi.z - z * drugi.y,
            z * drugi.x - x * drugi.z,
            x * drugi.y - y * drugi.x
        );
    }

    std::string toString() const {
        return "(" + std::to_string(x) + ", " + std::to_string(y) + ", " + std::to_string(z) + ")";
    }
};

int main(int argc, char* argv[]) {
    if (argc != 3) {
        std::cout << argc << std::endl;
        std::cout << argv << std::endl;
        std::cerr << "Pawidlowe wywolanie to: " << argv[0] << " <liczba1> <liczba2>" << std::endl;
        return 501;
    }

    try {
        double liczba1 = std::stod(argv[1]);
        double liczba2 = std::stod(argv[2]);
        std::cout << "Suma: " << liczba1 + liczba2 << std::endl;
    } catch (const std::invalid_argument& e) {
        std::cerr << "Blad: nieprawidlowy argument. Uzyj liczb w formacie X.X, np. 2.5" << std::endl;
        return 502;
    } catch (const std::out_of_range& e) {
        std::cerr << "Blad: argument przekracza dopuszczalny zakres." << std::endl;
        return 503;
    }

    // test funkcji max
    std::cout << "max(13, 25) = " << max(13, 25) << std::endl;
    std::cout << "max(3.14159, 2.71828) = " << max(3.14159, 2.71828) << std::endl;

    // test klasy Wektor3d
    Wektor3d<int> w1(1, 2, 3);
    Wektor3d<int> w2(4, 5, 6);
    std::cout << "Wektor1: " << w1.toString() << std::endl;
    std::cout << "Wektor2: " << w2.toString() << std::endl;
    std::cout << "Iloczyn skalarny w1 . w2: " << w1.iloczynSkalarny(w2) << std::endl;
    std::cout << "Iloczyn wektorowy w1 x w2: " << w1.iloczynWektorowy(w2).toString() << std::endl;

    Wektor3d<double> w3(1.5, 2.4, 3.3);
    Wektor3d<double> w4(4.2, 5.1, 6.0);
    std::cout << "Wektor3: " << w3.toString() << std::endl;
    std::cout << "Wektor4: " << w4.toString() << std::endl;
    std::cout << "Iloczyn skalarny w3 . w4: " << w3.iloczynSkalarny(w4) << std::endl;
    std::cout << "Iloczyn wektorowy w3 x w4: " << w3.iloczynWektorowy(w4).toString() << std::endl;

    return 0;
}

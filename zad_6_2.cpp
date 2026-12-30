#include <iostream>
#include <set>
#include <cmath>
#include <functional>

double calka(std::function<double(double)> f, double a, double b, int N) {
    double h = (b - a) / N;
    double suma = (f(a) + f(b)) / 2;
    for (int i = 1; i < N; i++) {
        suma += f(a + i * h);
    }
    return h * suma;
}

int main()
{
    auto f = [](double x) { return std::sin(x) * std::sin(x); };
    double a = 0;
    double b = M_PI;
    double wynik = calka(f, a, b, 100);
    std::cout << "Wynik calki z funkcji f(x)=sin^2(x) na przedziale od " << a << " do " << b << " wynosi " << wynik << std::endl;
    return 0;
}

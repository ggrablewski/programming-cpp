#include <iostream>
#include <set>
#include <cmath>

std::set<int> perfect_powers(int n) {
    std::set<int> s;
    int maks_i = std::floor(std::sqrt(n));
    double log_n = std::log(n);
    for (int i=2; i<=maks_i; i++) {
        int maks_k = std::floor(log_n / std::log(i));
        for (int k=2; k<=maks_k; k++) {
            s.insert(std::pow(i,k));
        }
    }
    return s;
}

double special_sum(std::set<int> set_perf_pow) {
    double suma = 0;
    for(int n : set_perf_pow) {
        suma += 1.0/(n-1);
    }
    return suma;
}

int main()
{
    for (int n = 10; n <= 10'000'000; n *= 10)
    {
        std::set<int> perf_pow = perfect_powers(n);
        double sum = special_sum(perf_pow);
        std::cout << n << "\t" << sum << "\t" << 1.0 - sum << "\n";
    }
}


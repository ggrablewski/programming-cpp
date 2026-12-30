#include <iostream>
#include <string>

std::string wspak(const std::string& tresc) {
    int n = tresc.size();
    return n > 1 ? tresc[n-1] + wspak(tresc.substr(0, n-1)) : tresc;
}

int main()
{
    std::string tresc;
    std::cout << "Napisz cos: ";
    std::getline(std::cin, tresc);
    std::cout << "Wspak: " << wspak(tresc) << std::endl;
    return 0;
}

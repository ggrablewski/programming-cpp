#include <iostream>
#include <fstream>
#include <iomanip>

int main(int argc, char* argv[]) {

    // std::string name1("CIVIL3.SVE");
    // std::string name2("CIVIL4.SVE");
    // std::ifstream file1(name1, std::ios::binary);
    // std::ifstream file2(name2, std::ios::binary);

    std::ifstream file1(argv[1], std::ios::binary);
    std::ifstream file2(argv[2], std::ios::binary);

    char byte1, byte2;
    int position = 0;

    while (file1.get(byte1) && file2.get(byte2)) {
        if (byte1 != byte2) {
            std::cout << std::hex << std::setw(8) << std::setfill('0') 
                      << (position & 0xFFFFFFFF) << ": "
                      << std::hex << std::setw(2) << std::setfill('0')
                      << (static_cast<unsigned int>(byte1) & 0xFF) << " "
                      << std::hex << std::setw(2) << std::setfill('0')
                      << (static_cast<unsigned int>(byte2) & 0xFF) << std::endl;
        }
        position++;
    }

    return 0;
}

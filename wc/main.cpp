#include <iostream>
#include <fstream>
#include <string>

int main(int argc, char* argv[]) {
    if (argc < 2) { 
        std::cerr << "Usage: ./wc [-c] [file ...] \n";
        return 1;
    }
    std::string filename;
    char flag = '\0';

    if (argc == 2) {
        filename = argv[1];
    } else {
        flag = argv[1][1];
        filename = argv[2];
    }
    
    std::ifstream file(filename);

    if (!file) { 
        std::cerr << "Failed to open file\n";
        return 1;
    }

    char c; 
    size_t byte(0);
    size_t line(0);
    size_t word(0);

    while(file.get(c)) {
        if(c == '\n') line++;
        byte++;
    }

    if (flag == 'c') {
        std::cout << byte << " " << filename << std::endl;
    } else if (flag == 'l') {
        std::cout << line << " " << filename << std::endl;
    } else {
        std::cout << line << " " << byte << " " << filename << std::endl;
    }
    
}
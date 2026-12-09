#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include <algorithm>


const std::string INPUT_FILE = "Input/dane_trojkaty.txt";
const std::string OUTPUT_FILE = "Output/wyniki_trojkaty.txt";


struct Triangle {
    unsigned int a;
    unsigned int b;
    unsigned int c;

    bool IsValid () {
        if (a > c) { std::swap(a, c); }
        if (b > c) { std::swap(b, c); }
        return a + b > c;
    }

    int Perimeter () {
        return a + b + c;
    }
};


int main () {
    std::ifstream inputFile (INPUT_FILE);
    if (!inputFile) { std::cerr << "Error while opening input file!"; return 1; }

    std::ofstream outputFile (OUTPUT_FILE, std::ios::app);

    std::vector<int> sides; int side;
    while (inputFile >> side) {
        if (side <= 0) { std::cout << "wtf\n"; return 1; }
        sides.push_back(side);
    }
    
    // a + b > c → условие треугольника
    std::sort (sides.begin(), sides.end());
    size_t ctr = 0;

    for (size_t i = 0; i < sides.size() - 2; ++i) {
        for (size_t j = i + 1; j < sides.size() - 1; ++j) {
            for (size_t k = j + 1; k < sides.size(); ++k) {
                Triangle triangle;
                triangle.a = sides[i]; triangle.b = sides[j]; triangle.c = sides[k];
                if (triangle.IsValid()) {
                    ctr++;
                }
            }
        }
    }

    std::cout << ctr << "\n";
    
    return 0;
}

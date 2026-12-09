#include <iostream>
#include <fstream>
#include <cstdint>
#include <string>


const std::string INPUT_FILE = "Input/wspolrzedne.txt";
const std::string OUTPUT_FILE = "Output/wyniki.txt";


struct CartesianPoint {
    short x;
    short y;

    bool BothStrictlyPositive () {
        return x > 0 && y > 0;
    }
};


int main () {
    std::ifstream inputFile (INPUT_FILE);
    if (!inputFile) { std::cerr << "Error while opening input file!"; return 1; }

    std::ofstream outputFile (OUTPUT_FILE);

    size_t ctrResult = 0; 
    CartesianPoint point;
    
    bool stillPositive = true;
    uint_fast8_t reset = 0;

    while (inputFile >> point.x >> point.y) {
        if (!point.BothStrictlyPositive()) { stillPositive = false; }
        ++reset;
        if (reset >= 3) { reset = 0; if (stillPositive) { ++ctrResult; } stillPositive = true; }
    }

    std::cout << "Takich wierszy: "  << ctrResult << "\n";
}

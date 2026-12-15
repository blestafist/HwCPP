#include <iostream>
#include <fstream>
#include <string>
#include <vector>


const std::string INPUT_FILE = "Input/dane_trojkaty.txt";
const std::string OUTPUT_FILE = "Output/wyniki_trojkaty.txt";


int main () {
    std::ifstream inputFile (INPUT_FILE);
    if (!inputFile) { std::cerr << "Error while opening input file!"; return 1; }

    std::ofstream outputFile (OUTPUT_FILE);

    std::vector<int> sides; int side;
    while (inputFile >> side) {
        if (side <= 0) { std::cout << "wtf\n"; return 1; }
        sides.push_back(side);
    }
    
    for (size_t i = 0; i < sides.size() - 2; ++i) {
        int sidesq1 = sides[i] * sides[i], 
        sidesq2 = sides[i + 1] * sides[i + 1], 
        sidesq3 = sides[i + 2] * sides[i + 2];
        // 3 possibilites

        if (
            sidesq1 == sidesq2 + sidesq3 ||
            sidesq2 == sidesq1 + sidesq3 ||
            sidesq3 == sidesq1 + sidesq2
        ) { std::cout << sides[i] << ", " << sides[i + 1] << ", " << sides[i + 2] << "\n"; }
    }

    return 0;
}

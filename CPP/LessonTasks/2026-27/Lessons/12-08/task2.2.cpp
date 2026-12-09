#include <iostream>
#include <fstream>
#include <string>


const std::string INPUT_FILE = "Input/wspolrzedne.txt";
const std::string OUTPUT_FILE = "Output/wyniki.txt";


struct CartesianPoint {
    short x;
    short y;
};


int main () {
    std::ifstream inputFile (INPUT_FILE);
    if (!inputFile) { std::cerr << "Error while opening input file!"; return 1; }

    std::ofstream outputFile (OUTPUT_FILE);

    size_t ctrResult = 0; 
    CartesianPoint point1, point2, point3;

    while (inputFile >> point1.x >> point1.y >> point2.x >> point2.y >> point3.x >> point3.y) {
        // чекаем прирост
        long long dx1 = point2.x - point1.x;
        long long dy1 = point2.y - point1.y;

        long long dx2 = point3.x - point1.x;
        long long dy2 = point3.y - point1.y;

        if (dx1 * dy2 == dx2 * dy1) { ++ctrResult; }
    }

    std::cout << "Takich wierszy: "  << ctrResult << "\n";
}

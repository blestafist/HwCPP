#include <iostream>
#include <fstream>
#include <cmath>
#include <string>


const std::string INPUT_FILE = "Input/wspolrzedneTR.txt";
const std::string OUTPUT_FILE = "Output/wyniki.txt";


struct CartesianPoint {
    short x;
    short y;
};


struct Triangle {
    CartesianPoint p1, p2, p3;
    
    double Distance (CartesianPoint a, CartesianPoint b) {
        long long dx = a.x - b.x;
        long long dy = a.y - b.y;
        return std::sqrt (dx * dx + dy * dy);
    }
    
    double Perimeter () {
        return Distance (p1, p2) + Distance (p2, p3) + Distance (p3, p1);
    }
};



int main () {
    std::ifstream inputFile (INPUT_FILE);
    if (!inputFile) { std::cerr << "Error while opening input file!"; return 1; }
    
    Triangle triangle, best;
    double bestPerimeter = 0;
    
    while (inputFile >> triangle.p1.x >> triangle.p1.y >> triangle.p2.x >> triangle.p2.y >> triangle.p3.x >> triangle.p3.y) {
        double perimeter = triangle.Perimeter();
        if (perimeter > bestPerimeter) { best = triangle; bestPerimeter = perimeter; }
    }
    std::cout << "Wierzcholki: (" << best.p1.x << ", " << best.p1.y << "), ("
        << best.p2.x << ", " << best.p2.y << "), (" << best.p3.x << ", " << best.p3.y << ")\n";

    
    std::cout << "Obwod: " << std::round (bestPerimeter * 100) / 100 << "\n";

    return 0;
}

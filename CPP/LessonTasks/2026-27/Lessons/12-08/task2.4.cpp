#include <iostream>
#include <fstream>
#include <string>


const std::string INPUT_FILE = "Input/wspolrzedneTR.txt";
const std::string OUTPUT_FILE = "Output/wyniki.txt";


struct CartesianPoint {
    long long x;
    long long y;
};


struct Triangle {
    CartesianPoint p1, p2, p3;
    
    long long SquaredDistance (CartesianPoint a, CartesianPoint b) {
        return (a.x - b.x) * (a.x - b.x) + (a.y - b.y) * (a.y - b.y);
    }
    
    bool IsDegenerate () {
        // iloczyn wektorowy = 0 → punkty na jednej prostej (w tym dwa takie same)
        return (p2.x - p1.x) * (p3.y - p1.y) == (p3.x - p1.x) * (p2.y - p1.y);
    }
    
    bool IsRight () {
        if (IsDegenerate()) { return false; }
        long long s1 = SquaredDistance (p1, p2);
        long long s2 = SquaredDistance (p2, p3);
        long long s3 = SquaredDistance (p3, p1);
        return s1 == s2 + s3 || s2 == s1 + s3 || s3 == s1 + s2;
    }
};


int main () {
    std::ifstream inputFile (INPUT_FILE);
    if (!inputFile) { std::cerr << "Error while opening input file!"; return 1; }
    
    size_t ctrResult = 0;
    Triangle triangle;
    
    while (inputFile >> triangle.p1.x >> triangle.p1.y >> triangle.p2.x >> triangle.p2.y >> triangle.p3.x >> triangle.p3.y) {
        if (triangle.IsRight()) { ++ctrResult; }
    }
    std::cout << "Takich trojkatow: " << ctrResult << "\n";

    return 0;
}

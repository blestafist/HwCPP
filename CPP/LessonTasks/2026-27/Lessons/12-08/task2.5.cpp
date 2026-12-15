#include <iostream>
#include <fstream>
#include <string>


const std::string INPUT_FILE = "Input/wspolrzedneTR.txt";
const std::string OUTPUT_FILE = "Output/wyniki.txt";



struct CartesianPoint {
    long long x;
    long long y;
    bool OnLineYEqualsX () {
        return y == x;
    }
};


struct Parallelogram {
    CartesianPoint a, b, c, d;
    
    bool IsDegenerate () {
        // A, B, C na jednej prostej → nie ma czworokata
        return (b.x - a.x) * (c.y - a.y) == (c.x - a.x) * (b.y - a.y);
    }
    
    void CalculateD () {
        // ABCD równoległobok → D = A + C - B
        d.x = a.x + c.x - b.x;
        d.y = a.y + c.y - b.y;
    }
};


int main () {
    std::ifstream inputFile (INPUT_FILE);
    if (!inputFile) { std::cerr << "Error while opening input file!"; return 1; }
    
    Parallelogram parallelogram;
    
    while (inputFile >> parallelogram.a.x >> parallelogram.a.y >> parallelogram.b.x >> parallelogram.b.y >> parallelogram.c.x >> parallelogram.c.y) {
        if (parallelogram.IsDegenerate()) { continue; }
        
        parallelogram.CalculateD();
        
        if (parallelogram.d.OnLineYEqualsX()) {
            std::cout << "A(" << parallelogram.a.x << ", " << parallelogram.a.y << "), B(" << parallelogram.b.x << ", " << parallelogram.b.y
                << "), C(" << parallelogram.c.x << ", " << parallelogram.c.y << "), D(" << parallelogram.d.x << ", " << parallelogram.d.y << ")\n";
        }
    }

    return 0;
}

#include <iostream>
#include <string>
#include <cmath>


const double pi = 3.14159;

struct Circle {
    int coreX;
    int coreY;
    int rad;
};

struct Point {
    int x;
    int y;
};


int ABS (int x) {
    return x >= 0 ? x : -x;
}


double Area (double base, double height) {
    return base * height / 2;
}

bool IsTranglePossible (int a, int b, int c) {
    return a + b > c || a + c > b || b + c > a;
}

std::string TypeTriangle (int a, int b, int c) {
    if (a == b && a == c) { return "Równoboczny"; }
    else if (a == b || a == c || b == c) { return "Równoramienny"; }
    else { return "Różnoboczny"; }
}

double FindHypotenuse (int a, int b) {
    return std::round(sqrt(a * a + b * b) * 100) / 100;
}

int TrirdAngle (int angle1, int angle2) { // return -1 if a triangle is not possible
    int result = 180 - angle1 - angle2;
    return result > 0 ? result : -1;
}

double CircleArea (double r) {
    return r * r * pi;
}

double CirclePerimeter (double r) {
    return 2 * pi * r;
}

std::string PointPosition (int r, int x, int y) {
    int distance = FindHypotenuse(x, y);

    if (distance < r) { return "Wewnątrz"; }
    else if (distance == r) { return "Na okręgu"; }
    else { return "Poza okręgiem"; }
}

std::string TwoCircles (Circle c1, Circle c2) {
    int distanceCoreX = ABS(c1.coreX - c2.coreY);
    int distanceCoreY = ABS(c1.coreY - c2.coreY);
    int distanceCores = FindHypotenuse(distanceCoreX, distanceCoreY);

    if (c1.rad + c2.rad == distanceCores) { return "Styczne zewnętrznie"; }
    else if (c1.rad + c2.rad < distanceCores) { return "Rozlączne zewnętrznie"; }
    else if (c1.rad + c2.rad > distanceCores) { return "Rozłączne wewnętrznie"; }
    else if (c1.rad - c2.rad == distanceCores || c2.rad - c1.rad == distanceCores) { 
        return "Styczne wewnętrznie";
    } else {
        return "Przecinają się w 2 punktach";
    }
}


int RectangleArea (int a, int b) { return a * b; }
int RectanglePerimeter (int a, int b) { return 2 * a + 2 * b; }

int SquareArea (int side) { return side; }
long double DiagSquare (int side) { return std::round(side * sqrt(2) * 100) / 100; }


bool IsInRectangle (int a, int b, Point p) {
    return p.x <= a && p.y <= b;
}

double DistancePoints (Point p1, Point p2) {
    int distanceCoreX = ABS(p2.x - p1.x);
    int distanceCoreY = ABS(p2.y - p1.y);

    return FindHypotenuse(distanceCoreX, distanceCoreY);
}

std::string WhichQuadr (Point p) {
    if (p.x > 0 && p.y > 0) { return "I ćwiartka"; }
    else if (p.x < 0 && p.y > 0) { return "II ćwiartka"; }
    else if (p.x < 0 && p.y < 0) { return "III ćwiartka"; }
    else if (p.x > 0 && p.y < 0) { return "IV ćwiartka"; }
    else if (p.x == 0 && p.y != 0) { return "Leży na X"; }
    else if (p.x != 0 && p.y == 0) { return "Leży na Y"; }
    else { return "Znajduje się na (0,0)"; } 
}

Point Centre (Point a, Point b) {
    Point result;
    
    result.x = ABS(b.x - a.x);
    result.y = ABS(b.y - a.y);

    return result;
}

int main () {
    // task 1
    double base, height;
    std::cout << "Podaj podstawę trójkąta: ";
    std::cin >> base;
    std::cout << "\nPodaj wysokość: ";
    std::cin >> height;

    std::cout << Area(base, height);


    // task 2
}
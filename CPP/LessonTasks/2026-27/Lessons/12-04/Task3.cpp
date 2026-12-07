#include <iostream>
#include <fstream>
#include <cstddef>
#include <string>
#include <unordered_map>
#include <iomanip>


const std::string INPUT_FILE = "szyfr.txt";
const std::string OUTPUT_FILE = "Vigenere_wyniki.txt";


int main () {
    std::ifstream inputFile (INPUT_FILE);
    if (!inputFile) { std::cerr << "Error while opening input file!"; return 1; }

    std::ofstream outputFile (OUTPUT_FILE, std::ios::app);
    std::string input, key;

    std::unordered_map<unsigned char, size_t> counts;
    size_t n = 0;

    auto Print = [&] (auto&&... argc) { (std::cout << ... << argc) << "\n"; (outputFile << ... << argc) << "\n"; };

    std::getline(inputFile, input); std::getline(inputFile, key);
    if (!input.empty() && input.back() == '\r') { input.pop_back(); }
    if (!key.empty() && key.back() == '\r') { key.pop_back(); }

    for (unsigned char c : input) {
        if (c >= 'A' && c <= 'Z') { counts[c]++; n++; }
    }

    Print("\n\nZadanie 3:");

    Print("a)"); // podpunkt a
    for (unsigned char c = 'A'; c <= 'Z'; ++c) {
        Print(c, ": ", counts[c]);
    }

    // podpunkt b
    double sum = 0;
    for (auto& [letter, value] : counts) { sum += double(value) * (double(value) - 1); }
    double k = sum / (double(n) * double(n - 1));
    double d = 0.0285 / (k - 0.0385);

    std::cout << std::fixed << std::setprecision(2);
    outputFile << std::fixed << std::setprecision(2);

    Print("\nb)");
    Print("Szacunkowa dlugosc klucza: ", d);
    Print("Dokladna dlugosc klucza: ", key.size());

    return 0;
}

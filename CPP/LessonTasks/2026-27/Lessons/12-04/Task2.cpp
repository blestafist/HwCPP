#include <iostream>
#include <fstream>
#include <cstdint>
#include <cstddef>
#include <cctype>
#include <string>


const std::string INPUT_FILE = "szyfr.txt";
const std::string OUTPUT_FILE = "Vigenere_wyniki.txt";

static constexpr uint_fast8_t ALPHA_NUM = 26;


std::string DecryptString (std::string text, const std::string& key) {
    if (key.empty()) { return text; }
    size_t keyIdx = 0;

    for (size_t i = 0; i < text.size(); ++i) {
        unsigned char c = static_cast<unsigned char>(text[i]);
        if (!isalpha(c) || islower(c)) { continue; }

        unsigned char keyToSub = static_cast<unsigned char>(key[keyIdx]);
        keyIdx++; if (keyIdx >= key.size()) { keyIdx = 0; }

        keyToSub -= 'A'; c -= 'A';
        c = (c - keyToSub + ALPHA_NUM) % ALPHA_NUM + 'A';
        text[i] = c;
    }

    return text;
}


int main () {
    std::ifstream inputFile (INPUT_FILE);
    if (!inputFile) { std::cerr << "Error while opening input file!"; return 1; }

    std::ofstream outputFile (OUTPUT_FILE, std::ios::app);
    std::string input, key;

    std::getline(inputFile, input); std::getline(inputFile, key);
    if (!key.empty() && key.back() == '\r') { key.pop_back(); }
    outputFile << "\n\nZadanie 2:\n";

    std::string output = DecryptString(input, key);
    std::cout << output << "\n";
    outputFile << output << "\n";
    
    return 0;
}

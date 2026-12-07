#include <iostream>
#include <fstream>
#include <cstdint>
#include <cstddef>
#include <cctype>
#include <string>


const std::string INPUT_FILE = "dokad.txt";
const std::string OUTPUT_FILE = "Vigenere_wyniki.txt";

const std::string ENCRYPITON_KEY = "LUBIMYCZYTAC";
static constexpr uint_fast8_t ALPHA_NUM = 26;


std::string EncryptString (std::string text, const std::string& key, size_t& ctr) {
    if (key.empty()) { return text; }
    size_t keyIdx = 0;
    
    for (size_t i = 0; i < text.size(); ++i) {
        unsigned char c = static_cast<unsigned char>(text[i]);
        if (!isalpha(c) || islower(c)) { continue; }
        
        unsigned char keyToAdd = static_cast<unsigned char>(key[keyIdx]);
        keyIdx++; if (keyIdx >= key.size()) { ctr++; keyIdx = 0; }
        keyToAdd -= 'A'; c -= 'A'; 
        c += keyToAdd; c %= ALPHA_NUM; c += 'A';
        text[i] = c;
    }

    return text;
}


int main () {
    std::ifstream inputFile (INPUT_FILE);
    if (!inputFile) { std::cerr << "Error while opening input file!"; return 1; }

    std::ofstream outputFile (OUTPUT_FILE);
    std::string input;

    std::getline(inputFile, input);
    size_t ctr = 1;
    std::string output = EncryptString(input, ENCRYPITON_KEY, ctr);

    std::cout << ctr << "\n\n" << output << "\n";
    outputFile << ctr << "\n\n" << output << "\n";
    
    return 0;
}

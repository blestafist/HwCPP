#include <cctype>
#include <iostream>
#include <cstdint>
#include <string>


const std::string TO_ENCRYPT = "The quick brown Fox jumps over the lazy Dog";
const std::string TO_DECRYPT = "avuve q gifscvdfn dzcvezrcepty yzgfkvqr izvdreer qfjkrc lufnfuezfep";

const uint_fast8_t ENCRYPTION_KEY = 3;
static constexpr uint_fast8_t ALPHA_NUMER = 26;


std::string EncryptPhrase (std::string text, uint_fast8_t key) {
    for (char& c : text) {
        auto uc = static_cast<unsigned char>(c);
        if (std::isalpha(uc)) {
            char base = std::isupper(uc) ? 'A' : 'a';
            c = static_cast<char>((c - base + key) % ALPHA_NUMER + base);
        }
    }

    return text;
}


std::string DecryptPhrase (std::string text, uint_fast8_t key) {
    key %= ALPHA_NUMER;
    
    for (char& c : text) {
        auto uc = static_cast<unsigned char>(c);
        if (std::isalpha(uc)) {
            char base = std::isupper(uc) ? 'A' : 'a';
            c = static_cast<char>((c - base - key + ALPHA_NUMER) % ALPHA_NUMER + base);
        }
    }

    return text;
}


int main () {
    std::cout << EncryptPhrase(TO_ENCRYPT, ENCRYPTION_KEY);
}

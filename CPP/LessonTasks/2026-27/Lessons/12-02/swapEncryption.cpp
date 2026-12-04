#include <iostream>
#include <cstddef>
#include <utility>
#include <algorithm>
#include <string>


void DecryptMessage (std::string& input) {
    for (size_t i = 0; i < input.size() - 1; i += 2) {
        std::swap(input[i], input[i + 1]);
    }

    std::reverse(input.begin(), input.end());
} 


int main () {
    std::string ENCRYPTED_PHRASE = "okbod welool h adesiiny kes asbra s ierrcaw saar Womfrn aitrt ghniid mheT";
    DecryptMessage(ENCRYPTED_PHRASE);

    std::cout << ENCRYPTED_PHRASE << "\n";
    return 0;
}

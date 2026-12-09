#include <iostream>
#include <string>
#include <cctype> // Required for std::isalpha and std::tolower
using namespace std;

int main() {
    string text;

    cout << "Enter a line of text: ";
    getline(cin, text);

    int vowels = 0;
    int consonants = 0;

    for (char ch : text) {
        // Cast to unsigned char before passing to <cctype> functions to avoid UB on negative chars
        unsigned char uch = static_cast<unsigned char>(ch);

        if (isalpha(uch)) {
            char lower = static_cast<char>(tolower(uch));
            if (lower == 'a' || lower == 'e' || lower == 'i' || lower == 'o' || lower == 'u') {
                vowels++;
            } else {
                consonants++;
            }
        }
    }

    cout << "Vowels: " << vowels << endl;
    cout << "Consonants: " << consonants << endl;

    return 0;
}
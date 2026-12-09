#include <iostream>
#include <string>
#include <cctype> // Required for std::isupper and std::islower
using namespace std;

// Encrypts or decrypts a message using a Caesar shift.
// Set encrypt = true to shift forward, or false to shift backward.
string caesarShift(const string& message, int shift, bool encrypt = true) {
    // Normalize shift into [0, 25]
    int normalizedShift = ((shift % 26) + 26) % 26;
    if (!encrypt) {
        normalizedShift = (26 - normalizedShift) % 26;
    }

    string result = message;

    for (char& ch : result) {
        unsigned char uch = static_cast<unsigned char>(ch);
        if (isupper(uch)) {
            ch = static_cast<char>('A' + ((ch - 'A' + normalizedShift) % 26));
        } else if (islower(uch)) {
            ch = static_cast<char>('a' + ((ch - 'a' + normalizedShift) % 26));
        }
        // Non-alphabetic characters (spaces, digits, punctuation) remain unchanged
    }

    return result;
}

int main() {
    string text;
    int shift;

    cout << "Enter text to encrypt: ";
    getline(cin, text);

    cout << "Enter shift key (integer): ";
    cin >> shift;

    string encrypted = caesarShift(text, shift, true);
    string decrypted = caesarShift(encrypted, shift, false);

    cout << "Encrypted : " << encrypted << endl;
    cout << "Decrypted : " << decrypted << endl;

    return 0;
}
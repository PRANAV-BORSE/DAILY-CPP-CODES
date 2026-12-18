#include <iostream>
#include <string>
using namespace std;

// Returns the index of the first character in 's' that appears exactly once,
// or -1 if every character repeats.
int firstNonRepeatingIndex(const string& s) {
    int freq[256] = {0};

    // Pass 1: count occurrences of every character
    for (char ch : s) {
        unsigned char uch = static_cast<unsigned char>(ch);
        freq[uch]++;
    }

    // Pass 2: find the first character in original order with frequency 1
    for (int i = 0; i < static_cast<int>(s.length()); i++) {
        unsigned char uch = static_cast<unsigned char>(s[i]);
        if (freq[uch] == 1) {
            return i;
        }
    }

    return -1;
}

int main() {
    string input;

    cout << "Enter a string: ";
    getline(cin, input);

    int idx = firstNonRepeatingIndex(input);

    if (idx == -1) {
        cout << "No non-repeating character found." << endl;
    } else {
        cout << "First non-repeating character: '" << input[idx]
             << "' at index " << idx << endl;
    }

    return 0;
}
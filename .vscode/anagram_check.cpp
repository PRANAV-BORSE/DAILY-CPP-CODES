#include <iostream>
#include <string>
using namespace std;

// Checks if two lowercase strings (without spaces) are anagrams of each other.
// Two strings are anagrams if they contain the exact same characters with equal counts.
bool areAnagrams(const string& s1, const string& s2) {
    if (s1.length() != s2.length()) {
        return false; // Different lengths cannot be anagrams
    }

    int freq[26] = {0}; // Tracks net frequency difference for 'a' through 'z'

    for (size_t i = 0; i < s1.length(); i++) {
        freq[s1[i] - 'a']++; // Increment count for s1 character
        freq[s2[i] - 'a']--; // Decrement count for s2 character
    }

    // If every character count balanced back to 0, they are anagrams
    for (int i = 0; i < 26; i++) {
        if (freq[i] != 0) {
            return false;
        }
    }

    return true;
}

int main() {
    string str1, str2;

    cout << "Enter first word (lowercase, no spaces): ";
    cin >> str1;

    cout << "Enter second word (lowercase, no spaces): ";
    cin >> str2;

    if (areAnagrams(str1, str2)) {
        cout << "\"" << str1 << "\" and \"" << str2 << "\" are Anagrams." << endl;
    } else {
        cout << "\"" << str1 << "\" and \"" << str2 << "\" are NOT Anagrams." << endl;
    }

    return 0;
}
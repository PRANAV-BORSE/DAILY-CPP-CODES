#include <iostream>
#include <string>
using namespace std;

// Removes duplicate characters from 's' while keeping the first occurrence
// of each character in its original relative order.
string removeDuplicateChars(const string& s) {
    bool seen[256] = {false};
    string result = "";
    result.reserve(s.length());

    for (char ch : s) {
        unsigned char uch = static_cast<unsigned char>(ch);
        if (!seen[uch]) {
            seen[uch] = true;
            result.push_back(ch);
        }
    }

    return result;
}

int main() {
    string input;

    cout << "Enter a string: ";
    getline(cin, input);

    string cleaned = removeDuplicateChars(input);
    cout << "String after removing duplicates: " << cleaned << endl;

    return 0;
}
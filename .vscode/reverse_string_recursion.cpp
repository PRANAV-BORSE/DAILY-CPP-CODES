#include <iostream>
#include <string>
using namespace std;

// Reverses characters in 's' between indices 'left' and 'right' in place.
// Base case stops when left >= right (single middle char or crossed pointers).
void reverseStringRec(string& s, int left, int right) {
    if (left >= right) {
        return;
    }

    char temp = s[left];
    s[left] = s[right];
    s[right] = temp;

    reverseStringRec(s, left + 1, right - 1);
}

int main() {
    string text;

    cout << "Enter a string: ";
    getline(cin, text);

    if (!text.empty()) {
        reverseStringRec(text, 0, static_cast<int>(text.length()) - 1);
    }

    cout << "Reversed string: " << text << endl;

    return 0;
}
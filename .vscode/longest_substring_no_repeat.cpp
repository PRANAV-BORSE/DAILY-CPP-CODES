v#include <iostream>
#include <string>
#include <vector>
#include <algorithm> // std::max
using namespace std;

// Returns the length of the longest contiguous substring with all distinct characters.
int lengthOfLongestSubstring(const string& s) {
    vector<int> lastSeen(256, -1); // Stores most recent index of each ASCII byte
    int left = 0;
    int bestLen = 0;

    for (int right = 0; right < static_cast<int>(s.length()); right++) {
        unsigned char ch = static_cast<unsigned char>(s[right]);

        // If ch appeared inside the current window [left, right - 1], jump left past it
        if (lastSeen[ch] >= left) {
            left = lastSeen[ch] + 1;
        }

        lastSeen[ch] = right;
        bestLen = max(bestLen, right - left + 1);
    }

    return bestLen;
}

int main() {
    string s;

    cout << "Enter a string: ";
    getline(cin, s);

    cout << "Longest substring without repeating characters: "
         << lengthOfLongestSubstring(s) << endl;

    return 0;
}
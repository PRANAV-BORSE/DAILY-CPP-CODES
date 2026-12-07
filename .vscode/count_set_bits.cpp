#include <iostream>
using namespace std;

// Counts the number of 1-bits in the binary representation of an unsigned integer
int countSetBits(unsigned int num) {
    int count = 0;

    while (num > 0) {
        // Check if the least significant bit (LSB) is 1
        if (num & 1U) {
            count++;
        }
        // Shift bits right by 1 position to inspect the next bit
        num >>= 1;
    }

    return count;
}

int main() {
    long long input;

    cout << "Enter a non-negative integer: ";
    cin >> input;

    if (input < 0) {
        cout << "Please enter a non-negative integer." << endl;
        return 1;
    }

    unsigned int n = static_cast<unsigned int>(input);
    cout << "Number of set bits (1s) in " << n << ": " << countSetBits(n) << endl;

    return 0;
}
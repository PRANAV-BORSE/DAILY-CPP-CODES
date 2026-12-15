#include <iostream>
using namespace std;

// Returns the sum of all decimal digits of 'n' recursively.
// Base case: when n is 0, there are no remaining digits to add.
long long sumDigitsRec(long long n) {
    if (n == 0) {
        return 0;
    }

    return (n % 10) + sumDigitsRec(n / 10);
}

int main() {
    long long num;

    cout << "Enter an integer: ";
    cin >> num;

    // Handle negative inputs cleanly by taking absolute value
    long long absNum = (num < 0) ? -num : num;

    cout << "Sum of digits of " << num << " is: " << sumDigitsRec(absNum) << endl;

    return 0;
}
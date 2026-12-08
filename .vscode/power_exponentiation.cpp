#include <iostream>
using namespace std;

// Computes base^exp using binary exponentiation.
// Instead of multiplying 'base' 'exp' times, we square the base and halve 'exp'.
long long fastPower(long long base, long long exp) {
    long long result = 1;

    while (exp > 0) {
        // If current exponent is odd, multiply result by current base
        if (exp & 1LL) {
            result *= base;
        }

        // Square the base and halve the exponent
        base *= base;
        exp >>= 1;
    }

    return result;
}

int main() {
    long long base, exp;

    cout << "Enter base (integer): ";
    cin >> base;

    cout << "Enter non-negative exponent: ";
    cin >> exp;

    if (exp < 0) {
        cout << "Please enter a non-negative exponent." << endl;
        return 1;
    }

    cout << base << "^" << exp << " = " << fastPower(base, exp) << endl;

    return 0;
}
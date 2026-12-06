#include <iostream>
using namespace std;

// Computes GCD of two non-negative integers using the Euclidean algorithm:
// gcd(a, b) = gcd(b, a % b) until b becomes 0.
long long computeGCD(long long a, long long b) {
    while (b != 0) {
        long long remainder = a % b;
        a = b;
        b = remainder;
    }
    return a;
}

// Computes LCM using the identity: lcm(a, b) = (a / gcd(a, b)) * b
// Dividing before multiplying reduces intermediate overflow risk.
long long computeLCM(long long a, long long b, long long gcdVal) {
    if (a == 0 || b == 0 || gcdVal == 0) {
        return 0;
    }
    return (a / gcdVal) * b;
}

int main() {
    long long num1, num2;

    cout << "Enter two integers: ";
    cin >> num1 >> num2;

    // Work with absolute values so negative inputs behave cleanly
    long long absA = (num1 < 0) ? -num1 : num1;
    long long absB = (num2 < 0) ? -num2 : num2;

    long long gcdVal = computeGCD(absA, absB);
    long long lcmVal = computeLCM(absA, absB, gcdVal);

    cout << "GCD of " << num1 << " and " << num2 << " is: " << gcdVal << endl;
    cout << "LCM of " << num1 << " and " << num2 << " is: " << lcmVal << endl;

    return 0;
}
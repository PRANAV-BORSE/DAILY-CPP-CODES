#include <iostream>
#include <vector>
#include <climits> // Required for LLONG_MIN
using namespace std;

// Finds the second largest distinct value in 'arr'.
// Returns true and sets 'secondLargest' if one exists; false if all elements are equal.
bool findSecondLargest(const vector<int>& arr, long long& secondLargest) {
    long long firstMax = LLONG_MIN;
    long long secondMax = LLONG_MIN;

    for (int val : arr) {
        long long x = static_cast<long long>(val);

        if (x > firstMax) {
            secondMax = firstMax; // Previous largest becomes second largest
            firstMax = x;
        } else if (x > secondMax && x < firstMax) {
            secondMax = x; // Distinct value between firstMax and secondMax
        }
    }

    if (secondMax == LLONG_MIN) {
        return false; // No distinct second largest element found
    }

    secondLargest = secondMax;
    return true;
}

int main() {
    int n, val;
    vector<int> arr;

    cout << "Enter number of elements: ";
    cin >> n;

    if (n < 2) {
        cout << "Please enter at least 2 elements." << endl;
        return 1;
    }

    cout << "Enter " << n << " integers: ";
    for (int i = 0; i < n; i++) {
        cin >> val;
        arr.push_back(val);
    }

    long long secondLargest = 0;
    if (findSecondLargest(arr, secondLargest)) {
        cout << "Second largest distinct element: " << secondLargest << endl;
    } else {
        cout << "No second largest distinct element exists (all elements may be equal)." << endl;
    }

    return 0;
}
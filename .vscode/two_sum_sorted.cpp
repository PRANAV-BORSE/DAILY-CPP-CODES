#include <iostream>
#include <vector>
using namespace std;

// Assumes 'arr' is sorted in ascending order.
// Returns true if two distinct elements sum to 'target', and outputs their values via outA and outB.
bool findPairWithSum(const vector<int>& arr, int target, int& outA, int& outB) {
    int left = 0;
    int right = static_cast<int>(arr.size()) - 1;

    while (left < right) {
        long long currentSum = static_cast<long long>(arr[left]) + arr[right];

        if (currentSum == target) {
            outA = arr[left];
            outB = arr[right];
            return true;
        } else if (currentSum < target) {
            left++; // Need a larger sum, move left pointer forward
        } else {
            right--; // Need a smaller sum, move right pointer backward
        }
    }

    return false;
}

int main() {
    int n, val, target;
    vector<int> arr;

    cout << "Enter number of elements: ";
    cin >> n;

    if (n < 2) {
        cout << "Please enter at least 2 elements." << endl;
        return 1;
    }

    // Two-pointer pair sum in O(n) relies on the array being sorted in ascending order
    cout << "Enter " << n << " sorted integers (ascending): ";
    for (int i = 0; i < n; i++) {
        cin >> val;
        arr.push_back(val);
    }

    cout << "Enter target sum: ";
    cin >> target;

    int a = 0, b = 0;
    if (findPairWithSum(arr, target, a, b)) {
        cout << "Pair found: " << a << " + " << b << " = " << target << endl;
    } else {
        cout << "No two elements in the array sum to " << target << "." << endl;
    }

    return 0;
}
#include <iostream>
#include <vector>
using namespace std;

// Finds the maximum possible sum of any non-empty contiguous subarray in 'arr'.
// At each element 'x', either start a fresh subarray at 'x' or extend the previous one.
long long kadaneMaxSubarraySum(const vector<int>& arr) {
    long long currentSum = arr[0];
    long long maxSum = arr[0];

    for (size_t i = 1; i < arr.size(); i++) {
        long long x = static_cast<long long>(arr[i]);

        // Restart at 'x' if previous running sum drags 'x' down
        if (currentSum + x < x) {
            currentSum = x;
        } else {
            currentSum += x;
        }

        if (currentSum > maxSum) {
            maxSum = currentSum;
        }
    }

    return maxSum;
}

int main() {
    int n, val;
    vector<int> arr;

    cout << "Enter number of elements: ";
    cin >> n;

    if (n <= 0) {
        cout << "Please enter a positive number of elements." << endl;
        return 1;
    }

    cout << "Enter " << n << " integers (positive, zero, or negative): ";
    for (int i = 0; i < n; i++) {
        cin >> val;
        arr.push_back(val);
    }

    cout << "Maximum contiguous subarray sum: " << kadaneMaxSubarraySum(arr) << endl;

    return 0;
}
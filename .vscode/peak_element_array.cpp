#include <iostream>
#include <vector>
using namespace std;

// Returns the index of a peak element where arr[i] >= arr[i - 1] and arr[i] >= arr[i + 1]
// (treating out-of-bounds neighbors as -infinity).
int findPeakElement(const vector<int>& arr) {
    int low = 0;
    int high = static_cast<int>(arr.size()) - 1;

    while (low < high) {
        int mid = low + (high - low) / 2;

        if (arr[mid] < arr[mid + 1]) {
            // Rising slope: a peak must exist to the right
            low = mid + 1;
        } else {
            // Falling or flat slope: mid itself could be a peak, or one is to the left
            high = mid;
        }
    }

    return low;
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

    cout << "Enter " << n << " integers: ";
    for (int i = 0; i < n; i++) {
        cin >> val;
        arr.push_back(val);
    }

    int peakIdx = findPeakElement(arr);
    cout << "Peak element found at index " << peakIdx << " with value " << arr[peakIdx] << endl;

    return 0;
}
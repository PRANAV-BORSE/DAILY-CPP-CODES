#include <iostream>
#include <vector>
using namespace std;

// Finds the leftmost (first) index of 'target' in a sorted ascending vector, or -1 if absent.
int firstOccurrence(const vector<int>& arr, int target) {
    int low = 0;
    int high = static_cast<int>(arr.size()) - 1;
    int ans = -1;

    while (low <= high) {
        int mid = low + (high - low) / 2;

        if (arr[mid] == target) {
            ans = mid;      // Record candidate index
            high = mid - 1; // Keep searching left to see if an earlier occurrence exists
        } else if (arr[mid] < target) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }

    return ans;
}

// Finds the rightmost (last) index of 'target' in a sorted ascending vector, or -1 if absent.
int lastOccurrence(const vector<int>& arr, int target) {
    int low = 0;
    int high = static_cast<int>(arr.size()) - 1;
    int ans = -1;

    while (low <= high) {
        int mid = low + (high - low) / 2;

        if (arr[mid] == target) {
            ans = mid;     // Record candidate index
            low = mid + 1; // Keep searching right to see if a later occurrence exists
        } else if (arr[mid] < target) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }

    return ans;
}

int main() {
    int n, val, target;
    vector<int> arr;

    cout << "Enter number of elements: ";
    cin >> n;

    if (n <= 0) {
        cout << "Please enter a positive number of elements." << endl;
        return 1;
    }

    cout << "Enter " << n << " sorted integers (ascending, duplicates allowed): ";
    for (int i = 0; i < n; i++) {
        cin >> val;
        arr.push_back(val);
    }

    cout << "Enter target element: ";
    cin >> target;

    int firstIdx = firstOccurrence(arr, target);
    int lastIdx = lastOccurrence(arr, target);

    if (firstIdx == -1) {
        cout << "Element " << target << " not found in the array." << endl;
    } else {
        cout << "First occurrence of " << target << " is at index: " << firstIdx << endl;
        cout << "Last occurrence of " << target << " is at index: " << lastIdx << endl;
        cout << "Total occurrences: " << (lastIdx - firstIdx + 1) << endl;
    }

    return 0;
}
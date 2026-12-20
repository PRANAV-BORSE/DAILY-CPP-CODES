#include <iostream>
#include <vector>
using namespace std;

// Returns the index of 'target' in ascending-sorted 'arr', or the index where
// 'target' would be inserted to keep the array sorted.
int searchInsertPosition(const vector<int>& arr, int target) {
    int low = 0;
    int high = static_cast<int>(arr.size()) - 1;

    while (low <= high) {
        int mid = low + (high - low) / 2;

        if (arr[mid] == target) {
            return mid;
        } else if (arr[mid] < target) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }

    // When the loop finishes, 'low' is the exact insertion position
    return low;
}

int main() {
    int n, val, target;
    vector<int> arr;

    cout << "Enter number of elements: ";
    cin >> n;

    if (n < 0) {
        cout << "Size cannot be negative." << endl;
        return 1;
    }

    if (n > 0) {
        cout << "Enter " << n << " sorted integers (ascending): ";
        for (int i = 0; i < n; i++) {
            cin >> val;
            arr.push_back(val);
        }
    }

    cout << "Enter target value: ";
    cin >> target;

    int pos = searchInsertPosition(arr, target);
    cout << "Target/insert index: " << pos << endl;

    return 0;
}
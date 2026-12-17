#include <iostream>
#include <vector>
using namespace std;

// Sorts an array containing only 0s, 1s, and 2s in one pass using Dutch National Flag:
// [0 .. low - 1]  -> 0s
// [low .. mid - 1] -> 1s
// [mid .. high]    -> unknown (to be inspected)
// [high + 1 .. n-1]-> 2s
void sort012(vector<int>& arr) {
    int low = 0;
    int mid = 0;
    int high = static_cast<int>(arr.size()) - 1;

    while (mid <= high) {
        if (arr[mid] == 0) {
            int temp = arr[low];
            arr[low] = arr[mid];
            arr[mid] = temp;
            low++;
            mid++;
        } else if (arr[mid] == 1) {
            mid++;
        } else { // arr[mid] == 2
            int temp = arr[mid];
            arr[mid] = arr[high];
            arr[high] = temp;
            high--;
            // Do not increment 'mid' yet because the swapped element from 'high' is uninspected
        }
    }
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

    cout << "Enter " << n << " elements (only 0, 1, or 2): ";
    for (int i = 0; i < n; i++) {
        cin >> val;
        if (val < 0 || val > 2) {
            cout << "Invalid input: only 0, 1, or 2 allowed." << endl;
            return 1;
        }
        arr.push_back(val);
    }

    sort012(arr);

    cout << "Sorted 0-1-2 array: ";
    for (int num : arr) {
        cout << num << " ";
    }
    cout << endl;

    return 0;
}
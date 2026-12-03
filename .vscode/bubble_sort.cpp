#include <iostream>
#include <vector>
using namespace std;

// Sorts 'arr' in ascending order using Bubble Sort.
// Uses a 'swapped' flag to stop early if no swaps occur in a pass.
void bubbleSort(vector<int>& arr) {
    int n = static_cast<int>(arr.size());

    for (int pass = 0; pass < n - 1; pass++) {
        bool swapped = false;

        // After each pass, the largest remaining element bubbles to the end
        for (int i = 0; i < n - 1 - pass; i++) {
            if (arr[i] > arr[i + 1]) {
                int temp = arr[i];
                arr[i] = arr[i + 1];
                arr[i + 1] = temp;
                swapped = true;
            }
        }

        // If no two elements were swapped, the array is already sorted
        if (!swapped) {
            break;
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

    cout << "Enter " << n << " integers: ";
    for (int i = 0; i < n; i++) {
        cin >> val;
        arr.push_back(val);
    }

    bubbleSort(arr);

    cout << "Sorted array (ascending): ";
    for (int num : arr) {
        cout << num << " ";
    }
    cout << endl;

    return 0;
}
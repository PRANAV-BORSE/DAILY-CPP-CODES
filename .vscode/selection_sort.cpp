#include <iostream>
#include <vector>
using namespace std;

// Sorts 'arr' in ascending order using Selection Sort.
// Each iteration finds the minimum element in the unsorted suffix
// and swaps it with the first element of that unsorted suffix.
void selectionSort(vector<int>& arr) {
    int n = static_cast<int>(arr.size());

    for (int i = 0; i < n - 1; i++) {
        int minIndex = i; // Assume current position holds the minimum

        for (int j = i + 1; j < n; j++) {
            if (arr[j] < arr[minIndex]) {
                minIndex = j; // Found a smaller element
            }
        }

        // Swap only if a smaller element was found beyond index 'i'
        if (minIndex != i) {
            int temp = arr[i];
            arr[i] = arr[minIndex];
            arr[minIndex] = temp;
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

    selectionSort(arr);

    cout << "Sorted array (ascending): ";
    for (int num : arr) {
        cout << num << " ";
    }
    cout << endl;

    return 0;
}
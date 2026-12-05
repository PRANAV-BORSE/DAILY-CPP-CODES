#include <iostream>
#include <vector>
using namespace std;

// Sorts 'arr' in ascending order using Insertion Sort.
// Builds a sorted prefix on the left and inserts each next element into its proper spot.
void insertionSort(vector<int>& arr) {
    int n = static_cast<int>(arr.size());

    for (int i = 1; i < n; i++) {
        int key = arr[i]; // Element to be inserted into the sorted portion arr[0..i-1]
        int j = i - 1;

        // Shift elements greater than 'key' one position to the right
        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j--;
        }

        // Place 'key' into its sorted position
        arr[j + 1] = key;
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

    insertionSort(arr);

    cout << "Sorted array (ascending): ";
    for (int num : arr) {
        cout << num << " ";
    }
    cout << endl;

    return 0;
}
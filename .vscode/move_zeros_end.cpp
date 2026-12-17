#include <iostream>
#include <vector>
using namespace std;

// Moves all 0 elements to the back of 'arr' while preserving the relative order
// of all non-zero elements in a single pass.
void moveZerosToEnd(vector<int>& arr) {
    int insertPos = 0; // Index where the next non-zero element belongs

    for (int i = 0; i < static_cast<int>(arr.size()); i++) {
        if (arr[i] != 0) {
            if (i != insertPos) {
                int temp = arr[insertPos];
                arr[insertPos] = arr[i];
                arr[i] = temp;
            }
            insertPos++;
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

    cout << "Enter " << n << " integers (including zeros): ";
    for (int i = 0; i < n; i++) {
        cin >> val;
        arr.push_back(val);
    }

    moveZerosToEnd(arr);

    cout << "Array with zeros moved to end: ";
    for (int num : arr) {
        cout << num << " ";
    }
    cout << endl;

    return 0;
}
#include <iostream>
#include <vector>
using namespace std;

// Finds every index where 'target' appears in 'arr'
vector<int> findAllIndices(const vector<int>& arr, int target) {
    vector<int> indices;

    for (int i = 0; i < static_cast<int>(arr.size()); i++) {
        if (arr[i] == target) {
            indices.push_back(i);
        }
    }

    return indices;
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

    cout << "Enter " << n << " integers: ";
    for (int i = 0; i < n; i++) {
        cin >> val;
        arr.push_back(val);
    }

    cout << "Enter target value to search: ";
    cin >> target;

    vector<int> found = findAllIndices(arr, target);

    if (found.empty()) {
        cout << target << " does not appear in the array." << endl;
    } else {
        cout << target << " found at index/indices: ";
        for (int idx : found) {
            cout << idx << " ";
        }
        cout << endl;
    }

    return 0;
}
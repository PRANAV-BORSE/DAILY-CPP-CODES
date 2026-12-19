#include <iostream>
#include <vector>
using namespace std;

// Prints every contiguous subarray arr[start .. end] for 0 <= start <= end < n
void printAllSubarrays(const vector<int>& arr) {
    int n = static_cast<int>(arr.size());
    int totalCount = 0;

    for (int start = 0; start < n; start++) {
        for (int end = start; end < n; end++) {
            cout << "[ ";
            for (int k = start; k <= end; k++) {
                cout << arr[k] << " ";
            }
            cout << "]" << endl;
            totalCount++;
        }
    }

    cout << "Total contiguous subarrays: " << totalCount << endl;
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

    cout << "\nAll contiguous subarrays:" << endl;
    printAllSubarrays(arr);

    return 0;
}
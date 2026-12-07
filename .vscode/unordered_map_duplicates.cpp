#include <iostream>
#include <vector>
#include <unordered_map> // Required for std::unordered_map (hash table based map)
using namespace std;

// Returns a vector containing each duplicate value once, in order of first duplicate appearance
vector<int> findDuplicates(const vector<int>& arr) {
    unordered_map<int, int> freq;
    vector<int> duplicates;

    for (int num : arr) {
        freq[num]++;
        // Add to duplicates exactly when its count crosses from 1 to 2
        if (freq[num] == 2) {
            duplicates.push_back(num);
        }
    }

    return duplicates;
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

    vector<int> dups = findDuplicates(arr);

    if (dups.empty()) {
        cout << "No duplicate elements found." << endl;
    } else {
        cout << "Duplicate elements: ";
        for (int x : dups) {
            cout << x << " ";
        }
        cout << endl;
    }

    return 0;
}cc
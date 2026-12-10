#include <iostream>
#include <vector>
using namespace std;

// Merges two ascending-sorted vectors 'a' and 'b' into one ascending-sorted vector.
// Runs in O(n + m) time using two indices instead of concatenating and re-sorting.
vector<int> mergeSorted(const vector<int>& a, const vector<int>& b) {
    int n = static_cast<int>(a.size());
    int m = static_cast<int>(b.size());

    vector<int> merged;
    merged.reserve(n + m); // Pre-allocate exact capacity to avoid repeated reallocations

    int i = 0; // Pointer for vector 'a'
    int j = 0; // Pointer for vector 'b'

    // Pick the smaller current element from 'a' or 'b' at each step
    while (i < n && j < m) {
        if (a[i] <= b[j]) {
            merged.push_back(a[i]);
            i++;
        } else {
            merged.push_back(b[j]);
            j++;
        }
    }

    // Append any remaining elements from 'a'
    while (i < n) {
        merged.push_back(a[i]);
        i++;
    }

    // Append any remaining elements from 'b'
    while (j < m) {
        merged.push_back(b[j]);
        j++;
    }

    return merged;
}

int main() {
    int n, m, val;
    vector<int> a, b;

    cout << "Enter size of first sorted array: ";
    cin >> n;
    if (n < 0) {
        cout << "Size cannot be negative." << endl;
        return 1;
    }

    if (n > 0) {
        cout << "Enter " << n << " sorted integers (ascending): ";
        for (int i = 0; i < n; i++) {
            cin >> val;
            a.push_back(val);
        }
    }

    cout << "Enter size of second sorted array: ";
    cin >> m;
    if (m < 0) {
        cout << "Size cannot be negative." << endl;
        return 1;
    }

    if (m > 0) {
        cout << "Enter " << m << " sorted integers (ascending): ";
        for (int i = 0; i < m; i++) {
            cin >> val;
            b.push_back(val);
        }
    }

    vector<int> result = mergeSorted(a, b);

    cout << "\nMerged sorted array: ";
    for (int x : result) {
        cout << x << " ";
    }
    cout << endl;

    return 0;
}
#include <iostream>
#include <vector>
using namespace std;

// Builds a 1-indexed prefix sum array of size (n + 1) where prefix[i]
// stores the sum of the first 'i' elements (arr[0] through arr[i - 1]).
vector<long long> buildPrefixSum(const vector<int>& arr) {
    int n = static_cast<int>(arr.size());
    vector<long long> prefix(n + 1, 0);

    for (int i = 0; i < n; i++) {
        prefix[i + 1] = prefix[i] + arr[i];
    }

    return prefix;
}

// Returns the sum of elements in 0-based index range [left, right] inclusive in O(1) time.
long long rangeSum(const vector<long long>& prefix, int left, int right) {
    return prefix[right + 1] - prefix[left];
}

int main() {
    int n, q, val;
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

    vector<long long> prefix = buildPrefixSum(arr);

    cout << "Enter number of range queries: ";
    cin >> q;

    for (int i = 0; i < q; i++) {
        int left, right;
        cout << "Query " << (i + 1) << " - enter left and right indices (0 to " << (n - 1) << "): ";
        cin >> left >> right;

        if (left < 0 || right >= n || left > right) {
            cout << "Invalid range [" << left << ", " << right << "]." << endl;
            continue;
        }

        cout << "Sum of range [" << left << ", " << right << "] = "
             << rangeSum(prefix, left, right) << endl;
    }

    return 0;
}
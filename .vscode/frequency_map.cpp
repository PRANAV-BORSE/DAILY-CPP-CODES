#include <iostream>
#include <vector>
#include <map> // Required for std::map (stores sorted key-value pairs)
using namespace std;

int main() {
    int n, value;
    vector<int> nums;

    cout << "Enter number of elements: ";
    cin >> n;

    if (n <= 0) {
        cout << "Please enter a positive count." << endl;
        return 1;
    }

    cout << "Enter " << n << " integers: ";
    for (int i = 0; i < n; i++) {
        cin >> value;
        nums.push_back(value);
    }

    // Map key = element value, map value = occurrence count
    map<int, int> freq;
    for (int x : nums) {
        freq[x]++; // Automatically inserts key 'x' with 0 if missing, then increments
    }

    cout << "\nElement frequencies (sorted by value):" << endl;
    for (const auto& pair : freq) {
        cout << pair.first << " -> " << pair.second << " time(s)" << endl;
    }

    return 0;
}
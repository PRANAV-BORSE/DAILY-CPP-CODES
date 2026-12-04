#include <iostream>
#include <vector>
#include <set> // Required for std::set (automatically stores unique keys in sorted order)
using namespace std;

int main() {
    int n, val;
    vector<int> input;

    cout << "Enter number of elements: ";
    cin >> n;

    if (n <= 0) {
        cout << "Please enter a positive number of elements." << endl;
        return 1;
    }

    cout << "Enter " << n << " integers (duplicates allowed): ";
    for (int i = 0; i < n; i++) {
        cin >> val;
        input.push_back(val);
    }

    // Inserting into std::set removes duplicates and sorts elements in ascending order
    set<int> uniqueNums(input.begin(), input.end());

    cout << "\nUnique elements (sorted): ";
    for (int x : uniqueNums) {
        cout << x << " ";
    }

    cout << "\nTotal unique count: " << uniqueNums.size() << endl;

    return 0;
}
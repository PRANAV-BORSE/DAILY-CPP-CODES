#include <iostream>
#include <vector>
#include <algorithm> // std::sort, std::find
#include <numeric>   // std::accumulate
using namespace std;

int main() {
    int n, val, target;
    vector<int> nums;

    cout << "Enter number of elements: ";
    cin >> n;

    if (n <= 0) {
        cout << "Please enter a positive number of elements." << endl;
        return 1;
    }

    cout << "Enter " << n << " integers: ";
    for (int i = 0; i < n; i++) {
        cin >> val;
        nums.push_back(val);
    }

    // Sort in ascending order
    sort(nums.begin(), nums.end());

    cout << "Sorted elements: ";
    for (int x : nums) {
        cout << x << " ";
    }
    cout << endl;

    // Sum all elements using std::accumulate (long long init avoids overflow)
    long long total = accumulate(nums.begin(), nums.end(), 0LL);
    cout << "Sum of elements: " << total << endl;

    // Search for target using std::find
    cout << "Enter value to find: ";
    cin >> target;

    auto it = find(nums.begin(), nums.end(), target);
    if (it != nums.end()) {
        cout << target << " found at sorted index " << (it - nums.begin()) << "." << endl;
    } else {
        cout << target << " not found in the vector." << endl;
    }

    return 0;
}
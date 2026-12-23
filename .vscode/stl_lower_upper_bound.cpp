#include <iostream>
#include <vector>
#include <algorithm> // std::lower_bound, std::upper_bound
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

    // lower_bound and upper_bound require a sorted range
    sort(nums.begin(), nums.end());

    cout << "Sorted array: ";
    for (int x : nums) {
        cout << x << " ";
    }
    cout << endl;

    cout << "Enter target value: ";
    cin >> target;

    // First index where element >= target
    auto lb = lower_bound(nums.begin(), nums.end(), target);
    // First index where element > target
    auto ub = upper_bound(nums.begin(), nums.end(), target);

    int lbIdx = static_cast<int>(lb - nums.begin());
    int ubIdx = static_cast<int>(ub - nums.begin());
    int count = static_cast<int>(ub - lb);

    cout << "lower_bound index (first >= " << target << "): " << lbIdx << endl;
    cout << "upper_bound index (first >  " << target << "): " << ubIdx << endl;
    cout << "Frequency of " << target << ": " << count << endl;

    return 0;
}
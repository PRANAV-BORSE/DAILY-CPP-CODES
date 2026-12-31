#include <iostream>
#include <vector>
#include <algorithm> // std::lower_bound
using namespace std;

// Computes the length of the Longest Strictly Increasing Subsequence (LIS).
// 'tails[k]' stores the smallest possible ending value of an increasing
// subsequence of length (k + 1) seen so far.
int lengthOfLIS(const vector<int>& nums) {
    vector<int> tails;
    tails.reserve(nums.size());

    for (int x : nums) {
        // First element in 'tails' that is >= x (strictly increasing)
        auto it = lower_bound(tails.begin(), tails.end(), x);
        if (it == tails.end()) {
            tails.push_back(x);
        } else {
            *it = x;
        }
    }

    return static_cast<int>(tails.size());
}

int main() {
    int n;

    cout << "Enter number of elements: ";
    cin >> n;

    if (n <= 0) {
        cout << "Please enter a positive number of elements." << endl;
        return 1;
    }

    vector<int> nums(n);
    cout << "Enter " << n << " integers: ";
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    cout << "Length of Longest Increasing Subsequence (LIS): "
         << lengthOfLIS(nums) << endl;

    return 0;
}s
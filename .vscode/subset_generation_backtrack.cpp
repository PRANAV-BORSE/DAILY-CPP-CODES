#include <iostream>
#include <vector>
using namespace std;

// Generates all subsets of 'nums' using include/exclude recursion with backtracking.
// At index 'idx', we either include nums[idx] or exclude it before moving to idx + 1.
void generateSubsets(int idx, const vector<int>& nums, vector<int>& current, vector<vector<int>>& allSubsets) {
    if (idx == static_cast<int>(nums.size())) {
        allSubsets.push_back(current);
        return;
    }

    // Choice 1: Include nums[idx]
    current.push_back(nums[idx]);
    generateSubsets(idx + 1, nums, current, allSubsets);

    // Backtrack: undo the inclusion before exploring the exclude branch
    current.pop_back();

    // Choice 2: Exclude nums[idx]
    generateSubsets(idx + 1, nums, current, allSubsets);
}

int main() {
    int n, val;
    vector<int> nums;

    cout << "Enter number of elements (keep n <= 12 for readable output): ";
    cin >> n;

    if (n < 0 || n > 12) {
        cout << "Please enter n between 0 and 12." << endl;
        return 1;
    }

    if (n > 0) {
        cout << "Enter " << n << " integers: ";
        for (int i = 0; i < n; i++) {
            cin >> val;
            nums.push_back(val);
        }
    }

    vector<int> current;
    vector<vector<int>> allSubsets;
    generateSubsets(0, nums, current, allSubsets);

    cout << "\nTotal subsets (" << allSubsets.size() << "):" << endl;
    for (const auto& subset : allSubsets) {
        cout << "{ ";
        for (int x : subset) {
            cout << x << " ";
        }
        cout << "}" << endl;
    }

    return 0;
}
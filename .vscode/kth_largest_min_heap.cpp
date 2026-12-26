#include <iostream>
#include <vector>
#include <queue>      // std::priority_queue
#include <functional> // std::greater
using namespace std;

// Finds the K-th largest element (1-indexed: k=1 is the largest) in O(n log k) time.
// The min-heap keeps the k largest elements seen so far; its top is the smallest of them.
int findKthLargest(const vector<int>& nums, int k) {
    priority_queue<int, vector<int>, greater<int>> minHeap;

    for (int num : nums) {
        minHeap.push(num);
        if (static_cast<int>(minHeap.size()) > k) {
            minHeap.pop();
        }
    }

    return minHeap.top();
}

int main() {
    int n, k, val;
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

    cout << "Enter k (1 to " << n << "): ";
    cin >> k;

    if (k < 1 || k > n) {
        cout << "Invalid k. Must be between 1 and " << n << "." << endl;
        return 1;
    }

    cout << k << "-th largest element: " << findKthLargest(nums, k) << endl;

    return 0;
}
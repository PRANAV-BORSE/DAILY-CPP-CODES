#include <iostream>
#include <vector>
#include <queue>     // std::priority_queue
#include <algorithm> // std::sort
using namespace std;

struct FreqItem {
    int value;
    int count;
};

// Min-heap comparator: lowest frequency stays at top so we can evict it first
struct CompareFreqAsc {
    bool operator()(const FreqItem& a, const FreqItem& b) const {
        if (a.count != b.count) {
            return a.count > b.count;
        }
        return a.value > b.value;
    }
};

// Returns the top k most frequent elements using sorted grouping + bounded min-heap
vector<int> topKFrequent(vector<int> nums, int k) {
    sort(nums.begin(), nums.end());

    priority_queue<FreqItem, vector<FreqItem>, CompareFreqAsc> minHeap;

    int i = 0;
    int n = static_cast<int>(nums.size());
    while (i < n) {
        int j = i + 1;
        while (j < n && nums[j] == nums[i]) {
            j++;
        }
        int freq = j - i;

        minHeap.push({nums[i], freq});
        if (static_cast<int>(minHeap.size()) > k) {
            minHeap.pop();
        }

        i = j;
    }

    vector<int> result;
    result.reserve(minHeap.size());
    while (!minHeap.empty()) {
        result.push_back(minHeap.top().value);
        minHeap.pop();
    }

    return result;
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

    cout << "Enter k: ";
    cin >> k;

    if (k <= 0) {
        cout << "k must be positive." << endl;
        return 1;
    }

    vector<int> topK = topKFrequent(nums, k);

    cout << "Top " << topK.size() << " frequent elements: ";
    for (int x : topK) {
        cout << x << " ";
    }
    cout << endl;

    return 0;
}
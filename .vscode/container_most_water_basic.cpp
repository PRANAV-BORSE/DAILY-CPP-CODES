#include <iostream>
#include <vector>
#include <algorithm> // std::min, std::max
using namespace std;

// Computes the maximum area formed by two vertical lines at indices left < right:
// area = (right - left) * min(height[left], height[right]).
// Moving the shorter line inward is the only way to potentially increase height.
long long maxContainerArea(const vector<int>& height) {
    int left = 0;
    int right = static_cast<int>(height.size()) - 1;
    long long bestArea = 0;

    while (left < right) {
        int width = right - left;
        int minHeight = min(height[left], height[right]);
        long long area = static_cast<long long>(width) * minHeight;
        bestArea = max(bestArea, area);

        if (height[left] < height[right]) {
            left++;
        } else {
            right--;
        }
    }

    return bestArea;
}

int main() {
    int n, h;
    vector<int> height;

    cout << "Enter number of lines: ";
    cin >> n;

    if (n < 2) {
        cout << "Need at least 2 lines to form a container." << endl;
        return 1;
    }

    cout << "Enter " << n << " non-negative heights: ";
    for (int i = 0; i < n; i++) {
        cin >> h;
        if (h < 0) {
            cout << "Heights must be non-negative." << endl;
            return 1;
        }
        height.push_back(h);
    }

    cout << "Maximum container area: " << maxContainerArea(height) << endl;

    return 0;
}
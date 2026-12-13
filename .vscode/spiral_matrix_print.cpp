#include <iostream>
#include <vector>
using namespace std;

// Returns elements of a 2D matrix in clockwise spiral order
vector<int> spiralOrder(const vector<vector<int>>& matrix) {
    vector<int> result;
    if (matrix.empty() || matrix[0].empty()) {
        return result;
    }

    int top = 0;
    int bottom = static_cast<int>(matrix.size()) - 1;
    int left = 0;
    int right = static_cast<int>(matrix[0].size()) - 1;

    while (top <= bottom && left <= right) {
        // 1. Traverse left -> right along top row
        for (int col = left; col <= right; col++) {
            result.push_back(matrix[top][col]);
        }
        top++;

        // 2. Traverse top -> bottom along right column
        for (int row = top; row <= bottom; row++) {
            result.push_back(matrix[row][right]);
        }
        right--;

        // 3. Traverse right -> left along bottom row (if a row remains)
        if (top <= bottom) {
            for (int col = right; col >= left; col--) {
                result.push_back(matrix[bottom][col]);
            }
            bottom--;
        }

        // 4. Traverse bottom -> top along left column (if a column remains)
        if (left <= right) {
            for (int row = bottom; row >= top; row--) {
                result.push_back(matrix[row][left]);
            }
            left++;
        }
    }

    return result;
}

int main() {
    int rows, cols;

    cout << "Enter number of rows and columns: ";
    cin >> rows >> cols;

    if (rows <= 0 || cols <= 0) {
        cout << "Rows and columns must be positive." << endl;
        return 1;
    }

    vector<vector<int>> matrix(rows, vector<int>(cols));

    cout << "Enter matrix elements (" << rows << "x" << cols << "):" << endl;
    for (int r = 0; r < rows; r++) {
        for (int c = 0; c < cols; c++) {
            cin >> matrix[r][c];
        }
    }

    vector<int> spiral = spiralOrder(matrix);

    cout << "\nSpiral order traversal: ";
    for (int val : spiral) {
        cout << val << " ";
    }
    cout << endl;

    return 0;
}
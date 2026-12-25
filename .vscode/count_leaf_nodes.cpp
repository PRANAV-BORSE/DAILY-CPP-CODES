#include <iostream>
using namespace std;

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;

    explicit TreeNode(int v) : val(v), left(nullptr), right(nullptr) {}
};

TreeNode* insertNode(TreeNode* root, int value) {
    if (root == nullptr) {
        return new TreeNode(value);
    }
    if (value < root->val) {
        root->left = insertNode(root->left, value);
    } else if (value > root->val) {
        root->right = insertNode(root->right, value);
    }
    return root;
}

int countTotalNodes(const TreeNode* root) {
    if (root == nullptr) {
        return 0;
    }
    return 1 + countTotalNodes(root->left) + countTotalNodes(root->right);
}

int countLeafNodes(const TreeNode* root) {
    if (root == nullptr) {
        return 0;
    }
    if (root->left == nullptr && root->right == nullptr) {
        return 1;
    }
    return countLeafNodes(root->left) + countLeafNodes(root->right);
}

void freeTree(TreeNode* root) {
    if (root == nullptr) return;
    freeTree(root->left);
    freeTree(root->right);
    delete root;
}

int main() {
    int n, val;
    TreeNode* root = nullptr;

    cout << "Enter number of nodes: ";
    cin >> n;

    if (n <= 0) {
        cout << "Tree is empty. Total: 0, Leaves: 0" << endl;
        return 0;
    }

    cout << "Enter " << n << " integers: ";
    for (int i = 0; i < n; i++) {
        cin >> val;
        root = insertNode(root, val);
    }

    int total = countTotalNodes(root);
    int leaves = countLeafNodes(root);
    int internal = (total > 0) ? (total - leaves) : 0;

    cout << "Total nodes   : " << total << endl;
    cout << "Leaf nodes    : " << leaves << endl;
    cout << "Internal nodes: " << internal << endl;

    freeTree(root);
    return 0;
}
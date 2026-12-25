#include <iostream>
#include <queue>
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

// Prints nodes level by level from top to bottom, left to right
void printLevelOrder(const TreeNode* root) {
    if (root == nullptr) {
        cout << "Tree is empty." << endl;
        return;
    }

    queue<const TreeNode*> q;
    q.push(root);

    int level = 0;
    while (!q.empty()) {
        int levelSize = static_cast<int>(q.size());
        cout << "Level " << level << ": ";

        for (int i = 0; i < levelSize; i++) {
            const TreeNode* curr = q.front();
            q.pop();

            cout << curr->val << " ";

            if (curr->left != nullptr) {
                q.push(curr->left);
            }
            if (curr->right != nullptr) {
                q.push(curr->right);
            }
        }
        cout << endl;
        level++;
    }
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
        cout << "Tree is empty." << endl;
        return 0;
    }

    cout << "Enter " << n << " integers: ";
    for (int i = 0; i < n; i++) {
        cin >> val;
        root = insertNode(root, val);
    }

    cout << "\nLevel-order BFS traversal:" << endl;
    printLevelOrder(root);

    freeTree(root);
    return 0;
}
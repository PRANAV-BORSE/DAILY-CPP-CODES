#include <iostream>
using namespace std;

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;

    explicit TreeNode(int v) : val(v), left(nullptr), right(nullptr) {}
};

// Inserts 'value' into the BST while preserving the BST invariant:
// left subtree < node->val < right subtree (ignores duplicate keys here).
TreeNode* insertBST(TreeNode* root, int value) {
    if (root == nullptr) {
        return new TreeNode(value);
    }

    if (value < root->val) {
        root->left = insertBST(root->left, value);
    } else if (value > root->val) {
        root->right = insertBST(root->right, value);
    }

    return root;
}

// Searches for 'target' in the BST in O(h) time (O(log n) balanced, O(n) skewed).
bool searchBST(const TreeNode* root, int target) {
    const TreeNode* curr = root;
    while (curr != nullptr) {
        if (target == curr->val) {
            return true;
        }
        curr = (target < curr->val) ? curr->left : curr->right;
    }
    return false;
}

void printInorder(const TreeNode* root) {
    if (root == nullptr) {
        return;
    }
    printInorder(root->left);
    cout << root->val << " ";
    printInorder(root->right);
}

void freeTree(TreeNode* root) {
    if (root == nullptr) {
        return;
    }
    freeTree(root->left);
    freeTree(root->right);
    delete root;
}

int main() {
    int n, val, target;
    TreeNode* root = nullptr;

    cout << "Enter number of values to insert into BST: ";
    cin >> n;

    if (n <= 0) {
        cout << "BST is empty." << endl;
        return 0;
    }

    cout << "Enter " << n << " integers: ";
    for (int i = 0; i < n; i++) {
        cin >> val;
        root = insertBST(root, val);
    }

    cout << "Inorder traversal (sorted order): ";
    printInorder(root);
    cout << endl;

    cout << "Enter target value to search: ";
    cin >> target;

    if (searchBST(root, target)) {
        cout << target << " exists in the BST." << endl;
    } else {
        cout << target << " was not found in the BST." << endl;
    }

    freeTree(root);
    return 0;
}
#include <iostream>
#include <algorithm> // std::max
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

// Root -> Left -> Right
void preorder(const TreeNode* root) {
    if (root == nullptr) return;
    cout << root->val << " ";
    preorder(root->left);
    preorder(root->right);
}

// Left -> Root -> Right
void inorder(const TreeNode* root) {
    if (root == nullptr) return;
    inorder(root->left);
    cout << root->val << " ";
    inorder(root->right);
}

// Left -> Right -> Root
void postorder(const TreeNode* root) {
    if (root == nullptr) return;
    postorder(root->left);
    postorder(root->right);
    cout << root->val << " ";
}

// Returns number of edges on the longest root-to-leaf path (-1 for empty tree)
int treeHeight(const TreeNode* root) {
    if (root == nullptr) {
        return -1;
    }
    return 1 + max(treeHeight(root->left), treeHeight(root->right));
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

    cout << "Preorder  (NLR): ";
    preorder(root);
    cout << endl;

    cout << "Inorder   (LNR): ";
    inorder(root);
    cout << endl;

    cout << "Postorder (LRN): ";
    postorder(root);
    cout << endl;

    cout << "Tree height (edges): " << treeHeight(root) << endl;

    freeTree(root);
    return 0;
}
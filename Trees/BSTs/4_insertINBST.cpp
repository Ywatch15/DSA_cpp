#include <iostream>
using namespace std;

// Definition for a binary tree node.
struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
};

// Function to insert a value into the BST.
TreeNode* insertIntoBST(TreeNode* root, int val) {
    if (!root) return new TreeNode(val);

    TreeNode* curr = root;
    while (true) {
        if (curr->val <= val) {
            if (curr->right) curr = curr->right;
            else {
                curr->right = new TreeNode(val);
                break;
            }
        } else {
            if (curr->left) curr = curr->left;
            else {
                curr->left = new TreeNode(val);
                break;
            }
        }
    }
    return root;
}

// Function to print the tree in-order (left, root, right).
void inorderTraversal(TreeNode* root) {
    if (root) {
        inorderTraversal(root->left);
        cout << root->val << " ";
        inorderTraversal(root->right);
    }
}

int main() {
    // Create the root of the tree.
    TreeNode* root = new TreeNode(4);

    // Insert values into the BST.
    root = insertIntoBST(root, 2);
    root = insertIntoBST(root, 7);
    root = insertIntoBST(root, 1);
    root = insertIntoBST(root, 3);
    root = insertIntoBST(root, 5);

    // Print the BST in-order to check if it's correct.
    cout << "In-order traversal of the BST: ";
    inorderTraversal(root);
    cout << endl;

    return 0;
}

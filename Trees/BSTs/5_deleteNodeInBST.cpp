#include <iostream>
using namespace std;

// Definition for a binary tree node.
struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
};

// Function to delete a node from the BST.
TreeNode* deleteNode(TreeNode* root, int key) {
    if (!root) return nullptr;
    
    if (root->val == key) {
        return helper(root);
    }
    
    TreeNode* curr = root;
    while (curr) {
        if (curr->val > key) {
            if (curr->left && curr->left->val == key) {
                curr->left = helper(curr->left);
                break;
            } else {
                curr = curr->left;
            }
        } else {
            if (curr->right && curr->right->val == key) {
                curr->right = helper(curr->right);
                break;
            } else {
                curr = curr->right;
            }
        }
    }
    return root;
}

TreeNode* helper(TreeNode* root) {
    if (!root->left) return root->right;
    if (!root->right) return root->left;
    
    TreeNode* rightChild = root->right;
    TreeNode* lastRight = findLastRight(root->left);
    lastRight->right = rightChild;
    return root->left;
}

TreeNode* findLastRight(TreeNode* root) {
    while (root->right) {
        root = root->right;
    }
    return root;
}

// Function to insert a value into the BST (for testing purposes).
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
    TreeNode* root = nullptr;

    // Insert values into the BST.
    root = insertIntoBST(root, 5);
    root = insertIntoBST(root, 3);
    root = insertIntoBST(root, 6);
    root = insertIntoBST(root, 2);
    root = insertIntoBST(root, 4);
    root = insertIntoBST(root, 7);

    cout << "In-order traversal of the BST before deletion: ";
    inorderTraversal(root);
    cout << endl;

    // Delete a node with one child.
    root = deleteNode(root, 3);
    cout << "In-order traversal after deleting 3: ";
    inorderTraversal(root);
    cout << endl;

    // Delete a node with two children.
    root = deleteNode(root, 5);
    cout << "In-order traversal after deleting 5: ";
    inorderTraversal(root);
    cout << endl;

    // Delete a leaf node.
    root = deleteNode(root, 7);
    cout << "In-order traversal after deleting 7: ";
    inorderTraversal(root);
    cout << endl;

    return 0;
}

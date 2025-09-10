#include <iostream>
using namespace std;

// Definition for a binary tree node.
struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode(int x) : val(x), left(NULL), right(NULL) {}
};

class Solution {
public:
    // Function to find the inorder predecessor of a given node
    TreeNode* inorderPredecessor(TreeNode* root, TreeNode* p) {
        TreeNode* predecessor = NULL;
        while (root != NULL) {
            if (root->val >= p->val) {
                root = root->left;
            } else {
                predecessor = root;
                root = root->right;
            }
        }
        return predecessor;
    }
    
    // Function to find the inorder successor of a given node
    TreeNode* inorderSuccessor(TreeNode* root, TreeNode* p) {
        TreeNode* successor = NULL;
        while (root != NULL) {
            if (root->val <= p->val) {
                root = root->right;
            } else {
                successor = root;
                root = root->left;
            }
        }
        return successor;
    }
};

// Helper function to insert a node in the BST
TreeNode* insert(TreeNode* root, int key) {
    if (!root) return new TreeNode(key);
    if (key < root->val) root->left = insert(root->left, key);
    else root->right = insert(root->right, key);
    return root;
}

// Helper function to find a node in the BST
TreeNode* findNode(TreeNode* root, int key) {
    if (!root) return NULL;
    if (root->val == key) return root;
    if (key < root->val) return findNode(root->left, key);
    return findNode(root->right, key);
}

// Helper function to print the BST (inorder traversal)
void printInorder(TreeNode* root) {
    if (!root) return;
    printInorder(root->left);
    cout << root->val << " ";
    printInorder(root->right);
}

int main() {
    // Construct the BST
    TreeNode* root = NULL;
    root = insert(root, 20);
    insert(root, 10);
    insert(root, 30);
    insert(root, 5);
    insert(root, 15);
    insert(root, 25);
    insert(root, 35);

    // Print the BST in inorder traversal
    cout << "Inorder Traversal of BST: ";
    printInorder(root);
    cout << endl;

    // Define the target node 'p' (for example, node with value 15)
    int targetVal = 15;
    TreeNode* p = findNode(root, targetVal);

    // Find the inorder predecessor of 'p'
    Solution solution;
    TreeNode* predecessor = solution.inorderPredecessor(root, p);
    TreeNode* successor = solution.inorderSuccessor(root, p);

    // Print the predecessor result
    if (predecessor) {
        cout << "Inorder Predecessor of node " << p->val << " is: " << predecessor->val << endl;
    } else {
        cout << "Inorder Predecessor of node " << p->val << " does not exist." << endl;
    }

    // Print the successor result
    if (successor) {
        cout << "Inorder Successor of node " << p->val << " is: " << successor->val << endl;
    } else {
        cout << "Inorder Successor of node " << p->val << " does not exist." << endl;
    }

    return 0;
}

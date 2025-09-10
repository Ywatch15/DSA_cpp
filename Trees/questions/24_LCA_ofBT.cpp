#include <iostream>
using namespace std;

// Definition for a binary tree node.
struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int x) : val(x), left(NULL), right(NULL) {}
};

class Solution {
public:
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        // Base case
        if (root == NULL || root == p || root == q) {
            return root;
        }
        // Recursively search in left and right subtrees
        TreeNode* left = lowestCommonAncestor(root->left, p, q);
        TreeNode* right = lowestCommonAncestor(root->right, p, q);

        // If both left and right are non-NULL, the current node is the LCA
        if (left != NULL && right != NULL) {
            return root;
        }

        // Otherwise, return the non-NULL child
        return (left != NULL) ? left : right;
    }
};

// Helper function to print the result
void printResult(TreeNode* result) {
    if (result) {
        cout << "Lowest Common Ancestor: " << result->val << endl;
    } else {
        cout << "Lowest Common Ancestor not found!" << endl;
    }
}

int main() {
    // Construct a sample binary tree
    TreeNode* root = new TreeNode(3);
    root->left = new TreeNode(5);
    root->right = new TreeNode(1);
    root->left->left = new TreeNode(6);
    root->left->right = new TreeNode(2);
    root->right->left = new TreeNode(0);
    root->right->right = new TreeNode(8);
    root->left->right->left = new TreeNode(7);
    root->left->right->right = new TreeNode(4);

    // Example nodes to find the LCA
    TreeNode* p = root->left;  // Node with value 5
    TreeNode* q = root->left->right->right;  // Node with value 4

    Solution solution;
    TreeNode* lca = solution.lowestCommonAncestor(root, p, q);

    // Print the result
    printResult(lca);

    return 0;
}

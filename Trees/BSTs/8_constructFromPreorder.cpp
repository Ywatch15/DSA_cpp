#include <iostream>
#include <vector>
#include <climits>
using namespace std;

// Definition for a binary tree node.
struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode(int x) : val(x), left(NULL), right(NULL) {}
};

// Function to construct BST from preorder traversal
TreeNode* bstFromPreorder(vector<int>& preorder) {
    int i = 0;
    return construct(preorder, i, INT_MAX);
}

// Helper function to recursively construct the BST
TreeNode* construct(vector<int>& preorder, int& i, int bound) {
    if (i == preorder.size() || preorder[i] > bound) return NULL;

    TreeNode* root = new TreeNode(preorder[i++]);
    root->left = construct(preorder, i, root->val);
    root->right = construct(preorder, i, bound);
    return root;
}

// Helper function to print the BST (inorder traversal)
void printInorder(TreeNode* root) {
    if (root == NULL) return;
    printInorder(root->left);
    cout << root->val << " ";
    printInorder(root->right);
}

int main() {
    // Example input: preorder traversal
    vector<int> preorder = {8, 5, 1, 7, 10, 12};

    // Construct BST from preorder traversal
    TreeNode* root = bstFromPreorder(preorder);

    // Print the constructed BST in inorder traversal
    cout << "Inorder Traversal of Constructed BST: ";
    printInorder(root);
    cout << endl;

    return 0;
}

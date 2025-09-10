#include <iostream>
using namespace std;

// Definition for a binary tree node.
struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode(int x) : val(x), left(NULL), right(NULL) {}
};

// Function to find the lowest common ancestor (LCA) in a BST
TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    // Base case: If the root is null, return null
    if (!root) return root;

    // If both nodes are smaller than the current node, the LCA is in the left subtree
    if (p->val < root->val && q->val < root->val)
        return lowestCommonAncestor(root->left, p, q);

    // If both nodes are larger than the current node, the LCA is in the right subtree
    if (p->val > root->val && q->val > root->val)
        return lowestCommonAncestor(root->right, p, q);

    // If the current node is between the two nodes, it is the LCA
    return root;
}

// Helper function to insert a node in a BST
TreeNode* insert(TreeNode* root, int key) {
    if (!root) return new TreeNode(key);
    if (key < root->val) root->left = insert(root->left, key);
    else root->right = insert(root->right, key);
    return root;
}

// Helper function to print the BST in an inorder manner
void printInorder(TreeNode* root) {
    if (!root) return;
    printInorder(root->left);
    cout << root->val << " ";
    printInorder(root->right);
}

int main() {
    // Constructing the BST
    TreeNode* root = NULL;
    root = insert(root, 6);
    insert(root, 2);
    insert(root, 8);
    insert(root, 0);
    insert(root, 4);
    insert(root, 7);
    insert(root, 9);
    insert(root, 3);
    insert(root, 5);

    // Printing the BST to verify
    cout << "Inorder Traversal of BST: ";
    printInorder(root);
    cout << endl;

    // Define nodes for which we need to find the LCA
    TreeNode* p = new TreeNode(2); // Node with value 2
    TreeNode* q = new TreeNode(8); // Node with value 8

    // Find the LCA
    TreeNode* lca = lowestCommonAncestor(root, p, q);

    // Print the result
    if (lca) {
        cout << "Lowest Common Ancestor of " << p->val << " and " << q->val << " is: " << lca->val << endl;
    } else {
        cout << "Lowest Common Ancestor not found." << endl;
    }

    return 0;
}

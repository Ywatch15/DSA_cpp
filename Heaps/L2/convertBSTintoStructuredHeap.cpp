#include <iostream>
#include <vector>
using namespace std;

// Definition of a TreeNode
struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
};

// In-order traversal to collect values from BST into an array
void inorderTraversal(TreeNode* root, vector<int>& values) {
    if (root == nullptr) return;
    inorderTraversal(root->left, values);
    values.push_back(root->val);
    inorderTraversal(root->right, values);
}

// Post-order traversal to replace BST nodes with array elements
void postorderReplace(TreeNode* root, vector<int>& values, int& index) {
    if (root == nullptr) return;
    postorderReplace(root->left, values, index);
    postorderReplace(root->right, values, index);
    root->val = values[index++];
}

// Function to convert BST into in-place heap
void bstToHeap(TreeNode* root) {
    vector<int> values;
    
    // Step 1: In-order traversal to collect values into array
    inorderTraversal(root, values);

    // Step 2: Post-order traversal to replace nodes with array elements
    int index = 0;
    postorderReplace(root, values, index);
}

// Helper function to print tree in pre-order (for verification)
void preorderPrint(TreeNode* root) {
    if (root == nullptr) return;
    cout << root->val << " ";
    preorderPrint(root->left);
    preorderPrint(root->right);
}

// Example usage
int main() {
    TreeNode* root = new TreeNode(4);
    root->left = new TreeNode(2);
    root->right = new TreeNode(6);
    root->left->left = new TreeNode(1);
    root->left->right = new TreeNode(3);
    root->right->left = new TreeNode(5);
    root->right->right = new TreeNode(7);

    // Convert BST to heap in-place
    bstToHeap(root);

    // Verify by printing the tree in pre-order
    cout << "Pre-order traversal of the heapified tree: ";
    preorderPrint(root);  // This will show the heapified tree structure

    return 0;
}



// this code does the work in such a way that:
// we are given a TreeNode that is a BST and we will convert it into a heap-like structure, this heap like structure will be a BST but follows the conditions of a max-heap.
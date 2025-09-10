#include <iostream>
#include <string>
#include <sstream>
using namespace std;

// Definition for a binary tree node.
struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
};

class Solution {
public:
    // Encodes a tree to a single string using inorder traversal.
    string serialize(TreeNode* root) {
        return serializeHelper(root);
    }

    // Decodes the encoded data to a tree (not fully possible with only inorder).
    TreeNode* deserialize(string data) {
        // Inorder alone can't reconstruct the tree without additional info.
        // This is just a placeholder for educational purposes.
        return nullptr;
    }

private:
    // Helper function for serialization (inorder)
    string serializeHelper(TreeNode* root) {
        if (!root) return "#,"; // Use "#" to represent null
        // Inorder traversal: left -> root -> right
        string left = serializeHelper(root->left);
        string right = serializeHelper(root->right);
        return left + to_string(root->val) + "," + right;
    }
};

// Helper function to print inorder traversal (for testing)
void inorder(TreeNode* root) {
    if (!root) return;
    inorder(root->left);
    cout << root->val << " ";
    inorder(root->right);
}

int main() {
    // Creating a test tree:
    //       1
    //      / \
    //     2   3
    //        / \
    //       4   5
    TreeNode* root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(3);
    root->right->left = new TreeNode(4);
    root->right->right = new TreeNode(5);

    Solution solution;
    cout << "Original Tree (Inorder): ";
    inorder(root);
    cout << endl;

    // Serialize the tree using inorder
    string serialized = solution.serialize(root);
    cout << "Serialized (Inorder): " << serialized << endl;

    return 0;
}

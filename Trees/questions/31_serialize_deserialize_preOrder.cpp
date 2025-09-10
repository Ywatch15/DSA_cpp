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
    // Encodes the tree into a single string.
    string serialize(TreeNode* root) {
        return serializeHelper(root);
    }

    // Decode the encoded data to a tree.
    TreeNode* deserialize(string data) {
        istringstream iss(data);
        return deserializeHelper(iss);
    }

private:
    string serializeHelper(TreeNode* root) {
        if (!root) return "#,"; // Use "#" to represent null
        // Preorder traversal: root -> left -> right
        return to_string(root->val) + "," + serializeHelper(root->left) + serializeHelper(root->right);
    }

    TreeNode* deserializeHelper(istringstream& iss) {
        string val;
        getline(iss, val, ','); // Read the next value
        if (val == "#") return nullptr; // If it's "#", return null
        TreeNode* root = new TreeNode(stoi(val)); // Create the node
        root->left = deserializeHelper(iss); // Deserialize left subtree
        root->right = deserializeHelper(iss); // Deserialize right subtree
        return root;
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

    // Serialize the tree
    string serialized = solution.serialize(root);
    cout << "Serialized (Preorder): " << serialized << endl;

    // Deserialize the string back to a tree
    TreeNode* deserializedRoot = solution.deserialize(serialized);
    cout << "Deserialized Tree (Inorder): ";
    inorder(deserializedRoot);
    cout << endl;

    return 0;
}

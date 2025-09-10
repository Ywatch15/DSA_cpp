#include <iostream>
#include <string>
#include <sstream>
#include <vector>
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
    // Encodes a tree to a single string using postorder traversal.
    string serialize(TreeNode* root) {
        return serializeHelper(root);
    }

    // Decodes the encoded data to a tree.
    TreeNode* deserialize(string data) {
        istringstream iss(data);
        return deserializeHelper(iss);
    }

private:
    // Helper function for serialization (postorder)
    string serializeHelper(TreeNode* root) {
        if (!root) return "#,"; // Use "#" to represent null
        string left = serializeHelper(root->left);
        string right = serializeHelper(root->right);
        return left + right + to_string(root->val) + ","; // Postorder: left -> right -> root
    }

    // Helper function for deserialization (postorder)
    TreeNode* deserializeHelper(istringstream& iss) {
        string str;
        getline(iss, str, ',');
        if (str.empty()) return nullptr;
        
        vector<string> nodes;
        do {
            nodes.push_back(str);
        } while (getline(iss, str, ','));

        int index = nodes.size() - 1;
        return buildTree(nodes, index);
    }

    // Function to build tree from postorder traversal
    TreeNode* buildTree(const vector<string>& nodes, int& index) {
        if (index < 0 || nodes[index] == "#") return nullptr;
        
        TreeNode* root = new TreeNode(stoi(nodes[index]));
        index--;
        root->right = buildTree(nodes, index);
        root->left = buildTree(nodes, index);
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

    // Serialize the tree using postorder
    string serialized = solution.serialize(root);
    cout << "Serialized (Postorder): " << serialized << endl;

    // Deserialize the string back to a tree
    TreeNode* deserializedRoot = solution.deserialize(serialized);
    cout << "Deserialized Tree (Inorder): ";
    inorder(deserializedRoot);
    cout << endl;

    return 0;
}

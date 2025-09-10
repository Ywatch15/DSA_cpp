#include <iostream>
#include <queue>
using namespace std;

// Definition of a TreeNode
struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
};

bool isCompleteBT(TreeNode* root) {
    if (!root) return true;  // An empty tree is considered complete.

    queue<TreeNode*> q;
    q.push(root);
    bool encounteredNull = false;  // To track if we've encountered a nullptr

    while (!q.empty()) {
        TreeNode* current = q.front();
        q.pop();

        // If we encounter a nullptr, set the flag
        if (!current) {
            encounteredNull = true;
        } else {
            // If we encounter a non-null node after a null node, it's not a CBT
            if (encounteredNull) return false;
            // Push left and right children to the queue
            q.push(current->left);
            q.push(current->right);
        }
    }

    return true;  // All nodes were in complete binary tree order
}

// Example usage
int main() {
    // Example of a complete binary tree:
    TreeNode* root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(3);
    root->left->left = new TreeNode(4);
    root->left->right = new TreeNode(5);
    root->right->left = new TreeNode(6);

    if (isCompleteBT(root)) {
        cout << "The tree is a complete binary tree." << endl;
    } else {
        cout << "The tree is not a complete binary tree." << endl;
    }

    return 0;
}

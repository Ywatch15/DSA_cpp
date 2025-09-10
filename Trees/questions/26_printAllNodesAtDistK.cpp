#include <iostream>
#include <vector>
#include <queue>
#include <unordered_map>
using namespace std;

struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode(int x) : val(x), left(NULL), right(NULL) {}
};

class Solution {
public:
    vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {
        unordered_map<TreeNode*, TreeNode*> parent_track;
        unordered_map<TreeNode*, bool> vis;
        markParents(root, parent_track, target);
        queue<TreeNode*> q;
        q.push(target);
        vis[target] = true;
        int curr_lvl = 0;
        while (!q.empty()) {
            int size = q.size();
            if (curr_lvl++ == k) break;
            for (int i = 0; i < size; i++) {
                TreeNode* current = q.front(); q.pop();
                if (current->left && !vis[current->left]) {
                    q.push(current->left);
                    vis[current->left] = true;
                }
                if (current->right && !vis[current->right]) {
                    q.push(current->right);
                    vis[current->right] = true;
                }
                if (parent_track[current] && !vis[parent_track[current]]) {
                    q.push(parent_track[current]);
                    vis[parent_track[current]] = true;
                }
            }
        }
        vector<int> ans;
        while (!q.empty()) {
            TreeNode* curr = q.front(); q.pop();
            ans.emplace_back(curr->val);
        }
        return ans;
    }

    void markParents(TreeNode* root, unordered_map<TreeNode*, TreeNode*>& parent_track, TreeNode* target) {
        queue<TreeNode*> q;
        q.push(root);
        while (!q.empty()) {
            TreeNode* curr = q.front(); q.pop();
            if (curr->left) {
                parent_track[curr->left] = curr;
                q.push(curr->left);
            }
            if (curr->right) {
                parent_track[curr->right] = curr;
                q.push(curr->right);
            }
        }
    }
};

int main() {
    // Create a sample binary tree
    TreeNode* root = new TreeNode(3);
    root->left = new TreeNode(5);
    root->right = new TreeNode(1);
    root->left->left = new TreeNode(6);
    root->left->right = new TreeNode(2);
    root->right->left = new TreeNode(0);
    root->right->right = new TreeNode(8);
    root->left->right->left = new TreeNode(7);
    root->left->right->right = new TreeNode(4);

    Solution sol;
    TreeNode* target = root->left;
    int k = 2;
    vector<int> result = sol.distanceK(root, target, k);

    // Print the result
    cout << "Nodes at distance " << k << " from " << target->val << ": ";
    for (int val : result) {
        cout << val << " ";
    }
    cout << endl;

    // Clean up the tree
    delete root->left->right->left;
    delete root->left->right->right;
    delete root->left->right;
    delete root->left->left;
    delete root->left;
    delete root->right->right;
    delete root->right->left;
    delete root->right;
    delete root;

    return 0;
}
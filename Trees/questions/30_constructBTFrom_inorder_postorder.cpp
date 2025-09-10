#include <iostream>
#include <vector>
#include <map>
using namespace std;

// Definition for a binary tree node.
struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};

class Solution {
public:
    void createMapping(vector<int>& inorder, int n, map<int,int>& nodeToIndex){
        for(int i=0;i<n;i++){
            nodeToIndex[inorder[i]]=i;
        }
    }
    
    TreeNode* solve(vector<int>& inorder, vector<int>& postorder, int& index, 
                    int inStart,int inEnd,int n, map<int,int>& nodeToIndex){
        // base case
        if(index < 0 || inStart > inEnd) return NULL;

        int ele = postorder[index];
        index--;
        TreeNode* root = new TreeNode(ele);
        int pos = nodeToIndex[ele];

        // Recursively build the right subtree and then the left subtree
        root->right = solve(inorder, postorder, index, pos + 1, inEnd, n, nodeToIndex);
        root->left = solve(inorder, postorder, index, inStart, pos - 1, n, nodeToIndex);

        return root;
    }
    
    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
        ios_base::sync_with_stdio(false); cin.tie(0); cout.tie(0);

        int n = inorder.size();
        int postIndex = n - 1;
        map<int,int> nodeToIndex;
        createMapping(inorder, n, nodeToIndex);

        TreeNode* ans = solve(inorder, postorder, postIndex, 0, n - 1, n, nodeToIndex);
        return ans;
    }
};

// Function to print the tree in inorder fashion (for verification)
void printInorder(TreeNode* root) {
    if (root == nullptr) return;
    printInorder(root->left);
    cout << root->val << " ";
    printInorder(root->right);
}

int main() {
    vector<int> inorder = {3,2,6,17,1,7,5,9,8,4,10,14,13,11,20,15,19};
    vector<int> postorder = {3,6,2,1,7,17,9,8,5,14,13,20,19,15,11,10,4};

    Solution sol;
    TreeNode* root = sol.buildTree(inorder, postorder);

    cout << "Inorder traversal of the constructed tree: ";
    printInorder(root);
    cout << endl;

    return 0;
}

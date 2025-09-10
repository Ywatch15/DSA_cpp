#include <iostream>
#include <vector>
#include <map>
using namespace std;

// Definition for a binary tree node.
struct TreeNode
{
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};

class Solution
{
public:
    void createMapping(vector<int> &inorder, map<int, int> &nodeToIndex, int n)
    {
        // to create the mapping of each element of inorder with its index instead of iteratively doing it
        // cuz it will cause the increase in complexity with an extra O(n)
        for (int i = 0; i < n; i++)
        {
            nodeToIndex[inorder[i]] = i;
        }
    }
    TreeNode *solve(vector<int> &preorder, vector<int> &inorder, int &preIndex,
                    int inStart, int inEnd, int n, map<int, int> &nodeToIndex)
    {
        // base case
        if (preIndex >= n or inStart > inEnd)
            return NULL;

        // create a root node for current element
        int ele = preorder[preIndex++];
        TreeNode *node = new TreeNode(ele);

        // find the current element's index in inorder
        int pos = nodeToIndex[ele];

        // recursive calls
        node->left = solve(preorder, inorder, preIndex, inStart, pos - 1, n, nodeToIndex);
        node->right = solve(preorder, inorder, preIndex, pos + 1, inEnd, n, nodeToIndex);

        return node;
    }
    TreeNode *buildTree(vector<int> &preorder, vector<int> &inorder)
    {
        map<int, int> nodeToIndex;
        int preIndex = 0, n = preorder.size();

        // create nodes to index mapping
        createMapping(inorder, nodeToIndex, n);

        TreeNode *ans = solve(preorder, inorder, preIndex, 0, n - 1, n, nodeToIndex);
        return ans;
    }
};

// Function to print the tree in inorder fashion
void printInorder(TreeNode *root)
{
    if (root == nullptr)
        return;
    printInorder(root->left);
    cout << root->val << " ";
    printInorder(root->right);
}

int main()
{
    vector<int> preorder = {4, 5, 3, 17, 2, 6, 7, 1, 9, 8, 10, 11, 13, 14, 15, 20, 19};
    vector<int> inorder = {3, 2, 6, 17, 1, 7, 5, 9, 8, 4, 10, 14, 13, 11, 20, 15, 19};

    Solution sol;
    TreeNode *root = sol.buildTree(preorder, inorder);

    cout << "Inorder traversal of the constructed tree: ";
    printInorder(root);
    cout << endl;

    return 0;
}

// ---------------------------------------------------------------- here is the complete dry run of the above algorithm ----------------------------------------------------------------
/*
Given Input
Preorder: [4, 5, 3, 17, 2, 6, 7, 1, 9, 8, 10, 11, 13, 14, 15, 20, 19]
Inorder: [3, 2, 6, 17, 1, 7, 5, 9, 8, 4, 10, 14, 13, 11, 20, 15, 19]
Step 1: Create Mapping of Inorder Indices
The createMapping function creates a mapping of each element in the inorder array to its index:
{
    3: 0,
    2: 1,
    6: 2,
    17: 3,
    1: 4,
    7: 5,
    5: 6,
    9: 7,
    8: 8,
    4: 9,
    10: 10,
    14: 11,
    13: 12,
    11: 13,
    20: 14,
    15: 15,
    19: 16
}

Step 2: Initialize Variables
preIndex = 0
n = 17 (size of the preorder and inorder arrays)


Step 3: Start Building the Tree
The solve function is called with the following parameters:
    TreeNode* ans = solve(preorder, inorder, preIndex, 0, n-1, n, nodeToIndex);

Detailed Dry Run of solve Function

Call 1: solve(preorder, inorder, preIndex=0, inStart=0, inEnd=16, n=17, nodeToIndex)

Current Element: preorder = 4
Create a new TreeNode with value 4.
Find the index of 4 in inorder using nodeToIndex: pos = 9.
Increment preIndex: preIndex = 1.

Recursive Calls:
Left subtree: solve(preorder, inorder, preIndex=1, inStart=0, inEnd=8, n=17, nodeToIndex)
Right subtree: solve(preorder, inorder, preIndex=1, inStart=10, inEnd=16, n=17, nodeToIndex)



Call 2: solve(preorder, inorder, preIndex=1, inStart=0, inEnd=8, n=17, nodeToIndex)


Current Element: preorder = 5
Create a new TreeNode with value 5.
Find the index of 5 in inorder: pos = 6.
Increment preIndex: preIndex = 2.
Recursive Calls:
Left subtree: solve(preorder, inorder, preIndex=2, inStart=0, inEnd=5, n=17, nodeToIndex)
Right subtree: solve(preorder, inorder, preIndex=2, inStart=7, inEnd=8, n=17, nodeToIndex)
Call 3: solve(preorder, inorder, preIndex=2, inStart=0, inEnd=5, n=17, nodeToIndex)
Current Element: preorder = 3
Create a new TreeNode with value 3.
Find the index of 3 in inorder: pos = 0.
Increment preIndex: preIndex = 3.
Recursive Calls:
Left subtree: solve(preorder, inorder, preIndex=3, inStart=0, inEnd=-1, n=17, nodeToIndex) (base case, return NULL)
Right subtree: solve(preorder, inorder, preIndex=3, inStart=1, inEnd=5, n=17, nodeToIndex)
Call 4: solve(preorder, inorder, preIndex=3, inStart=1, inEnd=5, n=17, nodeToIndex)
Current Element: preorder = 17
Create a new TreeNode with value 17.
Find the index of 17 in inorder: pos = 3.
Increment preIndex: preIndex = 4.
Recursive Calls:
Left subtree: solve(preorder, inorder, preIndex=4, inStart=1, inEnd=2, n=17, nodeToIndex)
Right subtree: solve(preorder, inorder, preIndex=4, inStart=4, inEnd=5, n=17, nodeToIndex)
Call 5: solve(preorder, inorder, preIndex=4, inStart=1, inEnd=2, n=17, nodeToIndex)
Current Element: preorder = 2
Create a new TreeNode with value 2.
Find the index of 2 in inorder: pos = 1.
Increment preIndex: preIndex = 5.
Recursive Calls:
Left subtree: solve(preorder, inorder, preIndex=5, inStart=1, inEnd=0, n=17, nodeToIndex) (base case, return NULL)
Right subtree: solve(preorder, inorder, preIndex=5, inStart=2, inEnd=2, n=17, nodeToIndex)
Call 6: solve(preorder, inorder, preIndex=5, inStart=2, inEnd=2, n=17, nodeToIndex)
Current Element: preorder = 6
Create a new TreeNode with value 6.
Find the index of 6 in inorder: pos = 2.
Increment preIndex: preIndex = 6.
Recursive Calls:
Left subtree: solve(preorder, inorder, preIndex=6, inStart=2, inEnd=1, n=17, nodeToIndex) (base case, return NULL)
Right subtree: solve(preorder, inorder, preIndex=6, inStart=3, inEnd=2, n=17, nodeToIndex) (base case, return NULL)
Returning Back Up the Call Stack
Now we will return back up the call stack and connect the nodes:
Return from Call 6:
TreeNode(6) has no children.
Return from Call 5:
TreeNode(2) has NULL on the left and TreeNode(6) on the right.
Return from Call 4:
TreeNode(17) has TreeNode(2) on the left and NULL on the right.
Return from Call 3:
TreeNode(3) has NULL on the left and TreeNode(17) on the right.
Return from Call 2:
Next Call for the right subtree of 5: solve(preorder, inorder, preIndex=6, inStart=7, inEnd=8, n=17, nodeToIndex)
Call 7: solve(preorder, inorder, preIndex=6, inStart=7, inEnd=8, n=17, nodeToIndex)
Current Element: preorder = 7
Create a new TreeNode with value 7.
Find the index of 7 in inorder: pos = 5.
Increment preIndex: preIndex = 7.
Recursive Calls:
Left subtree: solve(preorder, inorder, preIndex=7, inStart=7, inEnd=4, n=17, nodeToIndex) (base case, return NULL)
Right subtree: solve(preorder, inorder, preIndex=7, inStart=6, inEnd=8, n=17, nodeToIndex)
Call 8: solve(preorder, inorder, preIndex=7, inStart=6, inEnd=8, n=17, nodeToIndex)
Current Element: preorder = 1
Create a new TreeNode with value 1.
Find the index of 1 in inorder: pos = 4.
Increment preIndex: preIndex = 8.
Recursive Calls:
Left subtree: solve(preorder, inorder, preIndex=8, inStart=6, inEnd=3, n=17, nodeToIndex) (base case, return NULL)
Right subtree: solve(preorder, inorder, preIndex=8, inStart=5, inEnd=8, n=17, nodeToIndex)
Call 9: solve(preorder, inorder, preIndex=8, inStart=5, inEnd=8, n=17, nodeToIndex)
Current Element: preorder = 9
Create a new TreeNode with value 9.
Find the index of 9 in inorder: pos = 7.
Increment preIndex: preIndex = 9.
Recursive Calls:
Left subtree: solve(preorder, inorder, preIndex=9, inStart=5, inEnd=6, n=17, nodeToIndex)
Right subtree: solve(preorder, inorder, preIndex=9, inStart=8, inEnd=8, n=17, nodeToIndex)
Call 10: solve(preorder, inorder, preIndex=9, inStart=5, inEnd=6, n=17, nodeToIndex)
Current Element: preorder = 8
Create a new TreeNode with value 8.
Find the index of 8 in inorder: pos = 8.
Increment preIndex: preIndex = 10.
Recursive Calls:
Left subtree: solve(preorder, inorder, preIndex=10, inStart=5, inEnd=7, n=17, nodeToIndex) (base case, return NULL)
Right subtree: solve(preorder, inorder, preIndex=10, inStart=9, inEnd=8, n=17, nodeToIndex) (base case, return NULL)
Finalizing the Tree Structure
Now we will return back up the call stack and connect the nodes:
Return from Call 10:
TreeNode(8) has no children.
Return from Call 9:
TreeNode(9) has TreeNode(8) on the left and NULL on the right.
Return from Call 8:
TreeNode(1) has NULL on the left and TreeNode(9) on the right.
Return from Call 7:
TreeNode(7) has TreeNode(1) on the left and NULL on the right.
Return from Call 2:
TreeNode(5) has TreeNode(3) on the left and TreeNode(7) on the right.
Return from Call 1:
TreeNode(4) has TreeNode(5) on the left and TreeNode(10) on the right.
Remaining Calls for Right Subtree of 4
Call 11: solve(preorder, inorder, preIndex=10, inStart=10, inEnd=16, n=17, nodeToIndex)
Current Element: preorder = 10
Create a new TreeNode with value 10.
Find the index of 10 in inorder: pos = 10.
Increment preIndex: preIndex = 11.
Recursive Calls:
Left subtree: solve(preorder, inorder, preIndex=11, inStart=10, inEnd=9, n=17, nodeToIndex) (base case, return NULL)
Right subtree: solve(preorder, inorder, preIndex=11, inStart=11, inEnd=16, n=17, nodeToIndex)
Call 12: solve(preorder, inorder, preIndex=11, inStart=11, inEnd=16, n=17, nodeToIndex)
Current Element: preorder = 11
Create a new TreeNode with value 11.
Find the index of 11 in inorder: pos = 13.
Increment preIndex: preIndex = 12.
Recursive Calls:
Left subtree: solve(preorder, inorder, preIndex=12, inStart=11, inEnd=12, n=17, nodeToIndex)
Right subtree: solve(preorder, inorder, preIndex=12, inStart=14, inEnd=16, n=17, nodeToIndex)
Call 13: solve(preorder, inorder, preIndex=12, inStart=11, inEnd=12, n=17, nodeToIndex)
Current Element: preorder = 13
Create a new TreeNode with value 13.
Find the index of 13 in inorder: pos = 12.
Increment preIndex: preIndex = 13.
Recursive Calls:
Left subtree: solve(preorder, inorder, preIndex=13, inStart=11, inEnd=11, n=17, nodeToIndex)
Right subtree: solve(preorder, inorder, preIndex=13, inStart=13, inEnd=12, n=17, nodeToIndex) (base case, return NULL)
Call 14: solve(preorder, inorder, preIndex=13, inStart=11, inEnd=11, n=17, nodeToIndex)
Current Element: preorder = 14
Create a new TreeNode with value 14.
Find the index of 14 in inorder: pos = 11.
Increment preIndex: preIndex = 14.
Recursive Calls:
Left subtree: solve(preorder, inorder, preIndex=14, inStart=11, inEnd=10, n=17, nodeToIndex) (base case, return NULL)
Right subtree: solve(preorder, inorder, preIndex=14, inStart=12, inEnd=11, n=17, nodeToIndex) (base case, return NULL)
Finalizing the Tree Structure
Now we will return back up the call stack and connect the nodes:
Return from Call 14:
TreeNode(14) has no children.
Return from Call 13:
TreeNode(13) has TreeNode(14) on the left and NULL on the right.
Return from Call 12:
TreeNode(11) has TreeNode(13) on the left and NULL on the right.
Return from Call 11:
TreeNode(10) has NULL on the left and TreeNode(11) on the right.
Return from Call 1:
TreeNode(4) has TreeNode(5) on the left and TreeNode(10) on the right.
Call 15: solve(preorder, inorder, preIndex=14, inStart=14, inEnd=16, n=17, nodeToIndex)
Current Element: preorder = 15
Create a new TreeNode with value 15.
Find the index of 15 in inorder: pos = 15.
Increment preIndex: preIndex = 15.
Recursive Calls:
Left subtree: solve(preorder, inorder, preIndex=15, inStart=14, inEnd=14, n=17, nodeToIndex)
Right subtree: solve(preorder, inorder, preIndex=15, inStart=16, inEnd=16, n=17, nodeToIndex)
Call 16: solve(preorder, inorder, preIndex=15, inStart=14, inEnd=14, n=17, nodeToIndex)
Current Element: preorder = 20
Create a new TreeNode with value 20.
Find the index of 20 in inorder: pos = 14.
Increment preIndex: preIndex = 16.
Recursive Calls:
Left subtree: solve(preorder, inorder, preIndex=16, inStart=14, inEnd=13, n=17, nodeToIndex) (base case, return NULL)
Right subtree: solve(preorder, inorder, preIndex=16, inStart=15, inEnd=14, n=17, nodeToIndex) (base case, return NULL)
Call 17: `solve(preorder, inorder, preIndex=16, inStart=16,
*/
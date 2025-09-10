                            
#include <iostream>
#include <queue>
#include <sstream>
using namespace std;

// Definition for a
// binary tree node.
struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
};

class Solution {
public:
    // Encodes the tree into a single string
    string serialize(TreeNode* root) {
        // Check if the tree is empty
        if (!root) {
            return "";
        }

        // Initialize an empty string
        // to store the serialized data
        string s = "";
        // Use a queue for
        // level-order traversal
        queue<TreeNode*> q;
        // Start with the root node
        q.push(root);

        // Perform level-order traversal
        while (!q.empty()) {
            // Get the front node in the queue
            TreeNode* curNode = q.front();
            q.pop();

            // Check if the current node is
            // null and append "#" to the string
            if (curNode == nullptr) {
                s += "#,";
            } else {
                // Append the value of the
                // current node to the string
                s += to_string(curNode->val) + ",";
                // Push the left and right children
                // to the queue for further traversal
                q.push(curNode->left);
                q.push(curNode->right);
            }
        }

        // Return the
        // serialized string
        return s;
    }

    // Decode the encoded
    // data to a tree
    TreeNode* deserialize(string data) {
        // Check if the
        // serialized data is empty
        if (data.empty()) {
            return nullptr;
        }

        // Use a stringstream to
        // tokenize the serialized data
        stringstream s(data);
        string str;
        // Read the root value
        // from the serialized data
        getline(s, str, ',');
        TreeNode* root = new TreeNode(stoi(str));

        // Use a queue for 
        // level-order traversal
        queue<TreeNode*> q;
        // Start with the root node
        q.push(root);

        // Perform level-order traversal
        // to reconstruct the tree
        while (!q.empty()) {
            // Get the front node in the queue
            TreeNode* node = q.front();
            q.pop();

            // Read the value of the left
            // child from the serialized data
            getline(s, str, ',');
            // If the value is not "#", create a new
            // left child and push it to the queue
            if (str != "#") {
                TreeNode* leftNode = new TreeNode(stoi(str));
                node->left = leftNode;
                q.push(leftNode);
            }

            // Read the value of the right child
            // from the serialized data
            getline(s, str, ',');
            // If the value is not "#", create a
            // new right child and push it to the queue
            if (str != "#") {
                TreeNode* rightNode = new TreeNode(stoi(str));
                node->right = rightNode;
                q.push(rightNode);
            }
        }

        // Return the reconstructed
        // root of the tree
        return root;
    }
};


void inorder(TreeNode* root){
    if(!root){
        return;
    }
    inorder(root->left);
    cout << root->val << " ";
    inorder(root->right);
}

int main() {
    TreeNode* root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(3);
    root->right->left = new TreeNode(4);
    root->right->right = new TreeNode(5);

    Solution solution;
    cout << "Orignal Tree: ";
    inorder(root);
    cout << endl;

    string serialized = solution.serialize(root);
    cout << "Serialized: " << serialized << endl;

    TreeNode* deserialized = solution.deserialize(serialized);
    cout << "Tree after deserialisation: ";
    inorder(deserialized);
    cout << endl;

    return 0;
}
                            
                        

                        // ---------------------------------------------------------------- dry run and explanation ----------------------------------------------------------------

       1
      / \
     2   3
        / \
       4   5
Serialization Output:

Level-order traversal gives: 1, 2, 3, #, #, 4, 5, #, #, #, #
The serialized string: "1,2,3,#,#,4,5,#,#,#,#,"


Deserialization Process:

Start with the first value 1, create the root.
Next values 2 and 3, set them as the left and right children of 1.
Continue by setting the next values, reconstructing the tree using BFS.
Dry Run of Serialization:
Initialize: q = [1], s = ""
Process 1: s = "1,", q = [2, 3]
Process 2: s = "1,2,", q = [3, #, #]
Process 3: s = "1,2,3,", q = [#, #, 4, 5]
Process #: s = "1,2,3,#,", q = [#, 4, 5]
Process #: s = "1,2,3,#,#,", q = [4, 5]
Process 4: s = "1,2,3,#,#,4,", q = [5, #, #]
Process 5: s = "1,2,3,#,#,4,5,", q = [#, #, #, #]
End of traversal: s = "1,2,3,#,#,4,5,#,#,#,#,"
Dry Run of Deserialization:
Initialize: root = 1, q = [1]
Process 1: Left = 2, Right = 3, q = [2, 3]
Process 2: Left = #, Right = #, q = [3]
Process 3: Left = 4, Right = 5, q = [4, 5]
Process 4: Left = #, Right = #, q = [5]
Process 5: Left = #, Right = #, q = []
End: Reconstructed tree matches the original.
Output Verification:
Inorder of Original Tree: 2 1 4 3 5
Inorder of Deserialized Tree: 2 1 4 3 5
The inorder traversal matches, confirming that the serialization and deserialization processes work correctly.
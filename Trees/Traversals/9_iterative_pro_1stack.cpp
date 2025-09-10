#include <iostream>
#include <vector>
#include <stack>

using namespace std;

// Tree Node structure
struct Node {
    int data;
    Node* left;
    Node* right;
    Node(int val) : data(val), left(nullptr), right(nullptr) {}
};

class Solution {
public:
    vector<int> postOrder(Node* node) {
        vector<int> postorder;
        if (node == nullptr) return postorder; // handle empty tree case

        stack<Node*> st;
        Node* curr = node;

        while (curr != nullptr || !st.empty()) {
            // Reach the leftmost node of the current Node
            if (curr != nullptr) {
                st.push(curr);
                curr = curr->left;
            } else {
                Node* temp = st.top()->right;
                if (temp == nullptr) {
                    // If the right child is null, process the current node
                    temp = st.top();
                    st.pop();
                    postorder.emplace_back(temp->data);

                    // Check for the nodes that are already visited
                    while (!st.empty() && temp == st.top()->right) {
                        temp = st.top();
                        st.pop();
                        postorder.emplace_back(temp->data);
                    }
                } else {
                    curr = temp; // Move to the right child
                }
            }
        }

        return postorder;
    }
};

// Function to create a new tree node
Node* newNode(int val) {
    return new Node(val);
}

// Function to create a sample tree for demonstration
Node* createSampleTree() {
    Node* root = newNode(1);
    root->left = newNode(2);
    root->right = newNode(3);
    root->left->left = newNode(4);
    root->left->right = newNode(5);
    root->right->left = newNode(6);
    root->right->right = newNode(7);
    return root;
}

int main() {
    // Create a sample tree
    Node* root = createSampleTree();

    // Create Solution object
    Solution sol;

    // Perform post-order traversal
    vector<int> postorder = sol.postOrder(root);

    // Print the post-order traversal
    cout << "Post-order Traversal: ";
    for (int val : postorder) {
        cout << val << " ";
    }
    cout << endl;

    return 0;
}

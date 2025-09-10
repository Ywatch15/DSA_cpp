#include <iostream>
#include <queue>
#include <climits>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = right = nullptr;
    }
};

bool isCompleteTree(Node* root) {
    if (!root) return true;
    queue<Node*> q;
    q.push(root);
    bool flag = false;

    while (!q.empty()) {
        Node* temp = q.front();
        q.pop();

        if (temp->left) {
            if (flag) return false;
            q.push(temp->left);
        } else {
            flag = true;
        }

        if (temp->right) {
            if (flag) return false;
            q.push(temp->right);
        } else {
            flag = true;
        }
    }

    return true;
}

pair<bool, int> solve(Node* root) {
    if (!root) return make_pair(true, INT_MIN);
    if (!root->left && !root->right) return make_pair(true, root->data);

    pair<bool, int> leftAns = solve(root->left);
    pair<bool, int> rightAns = solve(root->right);

    if (leftAns.first && rightAns.first && root->data > leftAns.second && root->data > rightAns.second)
        return make_pair(true, root->data);
    else
        return make_pair(false, root->data);
}

bool isHeap(Node* tree) {
    if (!isCompleteTree(tree)) return false;
    return solve(tree).first;
}

// Driver function
int main() {
    // Create a sample binary tree
    Node* root = new Node(10);
    root->left = new Node(9);
    root->right = new Node(8);
    root->left->left = new Node(7);
    root->left->right = new Node(6);
    root->right->left = new Node(5);
    root->right->right = new Node(4);

    // Check if the tree is a heap
    if (isHeap(root)) {
        cout << "The binary tree is a max heap." << endl;
    } else {
        cout << "The binary tree is not a max heap." << endl;
    }

    return 0;
}

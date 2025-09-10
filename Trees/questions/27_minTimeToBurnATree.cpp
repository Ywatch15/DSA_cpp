
#include <iostream>
#include <map>
#include <queue>

struct Node {
    int data;
    Node* left;
    Node* right;
    Node(int val) : data(val), left(NULL), right(NULL) {}
};

int minTime(Node* root, int start);
Node* bfsToMapParents(Node* root, std::map<Node*, Node*>& mpp, int start);
int findMaxDis(std::map<Node*, Node*>& mpp, Node* target);

int main() {
    // Constructing the binary tree:
    //         1
    //        / \
    //       2   3
    //      / \   \
    //     4   5   6
    //        / \
    //       7   8

    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);
    root->right->right = new Node(6);
    root->left->right->left = new Node(7);
    root->left->right->right = new Node(8);

    int startNode = 5;
    int timeToBurn = minTime(root, startNode);
    
    std::cout << "Minimum time to burn the tree starting from node " << startNode << " is: " << timeToBurn << std::endl;

    // Clean up the allocated memory
    delete root->left->right->left;
    delete root->left->right->right;
    delete root->left->right;
    delete root->left->left;
    delete root->left;
    delete root->right->right;
    delete root->right;
    delete root;

    return 0;
}

int minTime(Node* root, int start) {
    std::map<Node*, Node*> mpp;
    Node* target = bfsToMapParents(root, mpp, start);
    int ans = findMaxDis(mpp, target);
    return ans;
}

Node* bfsToMapParents(Node* root, std::map<Node*, Node*>& mpp, int start) {
    std::queue<Node*> q;
    q.push(root);
    Node* res = nullptr;
    while (!q.empty()) {
        Node* node = q.front();
        q.pop();
        if (node->data == start) {
            res = node;
        }
        if (node->left) {
            mpp[node->left] = node;
            q.push(node->left);
        }
        if (node->right) {
            mpp[node->right] = node;
            q.push(node->right);
        }
    }
    return res;
}

int findMaxDis(std::map<Node*, Node*>& mpp, Node* target) {
    std::queue<Node*> q;
    q.push(target);
    std::map<Node*, int> vis;
    vis[target] = 1;
    int ans = 0;
    
    while (!q.empty()) {
        int size = q.size();
        int flag = 0;
        for (int i = 0; i < size; i++) {
            Node* node = q.front();
            q.pop();
            if (node->left && !vis[node->left]) {
                flag = 1;
                vis[node->left] = 1;
                q.push(node->left);
            }
            if (node->right && !vis[node->right]) {
                flag = 1;
                vis[node->right] = 1;
                q.push(node->right);
            }
            if (mpp.find(node) != mpp.end() && !vis[mpp[node]]) {
                flag = 1;
                vis[mpp[node]] = 1;
                q.push(mpp[node]);
            }
        }
        if (flag) ans++;  // Only increment if we found nodes in this level
    }
    return ans;
}

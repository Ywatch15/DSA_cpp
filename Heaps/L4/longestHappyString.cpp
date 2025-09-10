#include <iostream>
#include <queue>
#include <string>
using namespace std;

class heapNode {
public:
    char data;
    int count;

    heapNode(char d, int c) {
        data = d;
        count = c;
    }
};

class compare {
public:
    bool operator()(heapNode a, heapNode b) {
        return a.count < b.count;
    }
};

class Solution {
public:
    string longestDiverseString(int a, int b, int c) {
        priority_queue<heapNode, vector<heapNode>, compare> pq;

        if (a > 0) {
            heapNode temp('a', a);
            pq.push(temp);
        }
        if (b > 0) {
            heapNode temp('b', b);
            pq.push(temp);
        }
        if (c > 0) {
            heapNode temp('c', c);
            pq.push(temp);
        }

        string ans = "";

        while (pq.size() > 1) {
            heapNode first = pq.top();
            pq.pop();
            heapNode second = pq.top();
            pq.pop();

            if (first.count >= 2) {
                ans += first.data;
                ans += first.data;
                first.count -= 2;
            }
            else {
                ans += first.data;
                first.count -= 1;
            }

            if (second.count >= 2 && first.count <= second.count) {
                ans += second.data;
                ans += second.data;
                second.count -= 2;
            }
            else {
                ans += second.data;
                second.count -= 1;
            }

            if (first.count > 0) pq.push(first);
            if (second.count > 0) pq.push(second);
        }

        if (pq.size() == 1) {
            heapNode temp = pq.top();
            pq.pop();

            if (temp.count >= 2) {
                ans += temp.data;
                ans += temp.data;
                temp.count -= 2;
            }
            else {
                ans += temp.data;
                temp.count -= 1;
            }
        }

        return ans;
    }
};

int main() {
    Solution solution;

    // Example usage
    cout << solution.longestDiverseString(1, 1, 6) << endl; // Example output: "ccbacb"

    return 0;
}

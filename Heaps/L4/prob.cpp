#include <vector>
#include <queue>
#include <set>
#include <algorithm>

using namespace std;

class Solution {
public:
    vector<int> solve(vector<int> &A, vector<int> &B, int C) {
        int N = A.size();
        
        // Step 1: Sort both arrays in descending order
        sort(A.begin(), A.end(), greater<int>());
        sort(B.begin(), B.end(), greater<int>());

        // Step 2: Max-Heap to store pairs of the form (sum, (i, j))
        priority_queue<pair<int, pair<int, int>>> maxHeap;

        // Set to track visited pairs of indices
        set<pair<int, int>> visited;

        // Push the largest sum combination (A[0] + B[0]) into the heap
        maxHeap.push({A[0] + B[0], {0, 0}});
        visited.insert({0, 0});

        vector<int> result;

        // Step 3: Extract top C maximum sum combinations
        for (int count = 0; count < C; count++) {
            // Get the largest sum from the heap
            pair<int, pair<int, int>> top = maxHeap.top();
            maxHeap.pop();

            int sum = top.first;
            int i = top.second.first;
            int j = top.second.second;

            // Add the sum to the result
            result.push_back(sum);

            // Try the next two combinations: (i+1, j) and (i, j+1)

            // (i+1, j) combination
            if (i + 1 < N && visited.find({i + 1, j}) == visited.end()) {
                maxHeap.push({A[i + 1] + B[j], {i + 1, j}});
                visited.insert({i + 1, j});
            }

            // (i, j+1) combination
            if (j + 1 < N && visited.find({i, j + 1}) == visited.end()) {
                maxHeap.push({A[i] + B[j + 1], {i, j + 1}});
                visited.insert({i, j + 1});
            }
        }

        return result;
    }
};

#include <iostream>
#include <vector>
#include <queue>
#include <climits>

using namespace std;

// Heap class representing an element from one of the k sorted arrays.
class Heap {
public:
    int data;    // The value of the element
    int rowIdx;  // The index of the array the element came from
    int colIdx;  // The index of the element in its respective array

    // Constructor
    Heap(int d, int r, int c) : data(d), rowIdx(r), colIdx(c) {}
};

// Comparator class for min-heap
class compare {
public:
    bool operator()(Heap* a, Heap* b) {
        return a->data > b->data;
    }
};

class Solution {
public:
    // Function to find the smallest range that includes at least one number from each sorted list
    vector<int> smallestRange(vector<vector<int>>& nums) {
        ios::sync_with_stdio(false);
        cin.tie(nullptr);
        cout.tie(nullptr);

        int mini = INT_MAX, maxi = INT_MIN;

        // Min-heap to store elements of each list
        priority_queue<Heap*, vector<Heap*>, compare> pq;
        int k = nums.size();

        // Push the first element of each list into the heap and update mini and maxi
        for (int i = 0; i < k; i++) {
            int curr = nums[i][0];
            maxi = max(maxi, curr);
            mini = min(mini, curr);
            pq.emplace(new Heap(curr, i, 0));
        }

        // Store the initial range
        int start = mini, end = maxi;

        while (!pq.empty()) {
            // Get the smallest element from the heap
            Heap* curr = pq.top();
            pq.pop();

            mini = curr->data;

            // Check if we found a smaller range
            if (maxi - mini < end - start) {
                start = mini;
                end = maxi;
            }

            // Insert the next element from the same array into the heap
            if (curr->colIdx + 1 < nums[curr->rowIdx].size()) {
                maxi = max(maxi, nums[curr->rowIdx][curr->colIdx + 1]);
                pq.emplace(new Heap(nums[curr->rowIdx][curr->colIdx + 1], curr->rowIdx, curr->colIdx + 1));
            } else {
                // If one of the lists is exhausted, stop the process
                break;
            }
        }

        return {start, end};
    }
};

// Driver code
int main() {
    Solution sol;

    vector<vector<int>> nums = {
        {4, 10, 15, 24, 26},
        {0, 9, 12, 20},
        {5, 18, 22, 30}
    };

    vector<int> result = sol.smallestRange(nums);

    cout << "Smallest range is: [" << result[0] << ", " << result[1] << "]" << endl;

    return 0;
}

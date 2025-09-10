#include <iostream>
#include <vector>
#include <queue>
#include <cmath>  // for floor function
using namespace std;

class Solution {
public:
    int minStoneSum(vector<int>& piles, int k) {
        ios_base::sync_with_stdio(0);
        cin.tie(0);
        cout.tie(0);

        priority_queue<int> pq(piles.begin(), piles.end());

        while (k--) {
            int top = pq.top();
            pq.pop();
            top = top - floor(top / 2);
            pq.emplace(top);
        }

        int ans = 0;
        while (!pq.empty()) {
            ans += pq.top();
            pq.pop();
        }
        return ans;
    }
};

// Driver code
int main() {
    Solution solution;

    // Test case 1: Simple example
    vector<int> piles1 = {5, 4, 9};
    int k1 = 2;
    cout << "Remaining stones after " << k1 << " operations: " << solution.minStoneSum(piles1, k1) << endl;

    // Test case 2: Larger example
    vector<int> piles2 = {4, 3, 6, 7};
    int k2 = 3;
    cout << "Remaining stones after " << k2 << " operations: " << solution.minStoneSum(piles2, k2) << endl;

    // Test case 3: Single pile
    vector<int> piles3 = {10};
    int k3 = 5;
    cout << "Remaining stones after " << k3 << " operations: " << solution.minStoneSum(piles3, k3) << endl;

    // Test case 4: No operations
    vector<int> piles4 = {2, 3, 8};
    int k4 = 0;
    cout << "Remaining stones after " << k4 << " operations: " << solution.minStoneSum(piles4, k4) << endl;

    return 0;
}

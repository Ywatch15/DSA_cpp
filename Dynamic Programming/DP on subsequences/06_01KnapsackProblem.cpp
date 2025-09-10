#include<bits/stdc++.h>
using namespace std;

class Solution {
    public:
        int knapsack(int W, vector<int>& val, vector<int>& wt, int idx) {
            if (idx == 0) {
                return (wt[0] <= W) ? val[0] : 0;
            }
    
            int notPick = knapsack(W, val, wt, idx - 1);
            int pick = (wt[idx] <= W) ? val[idx] + knapsack(W - wt[idx], val, wt, idx - 1) : 0;
    
            return max(pick, notPick);
        }
    
        int knapsack(int W, vector<int>& val, vector<int>& wt) {
            int n = val.size();
            return knapsack(W, val, wt, n - 1);
        }
    };

    
class Solution {
    public:
        vector<vector<int>> dp;
    
        int knapsack(int W, vector<int>& val, vector<int>& wt, int idx) {
            if (idx == 0) {
                return (wt[0] <= W) ? val[0] : 0;
            }
            
            if (dp[idx][W] != -1) return dp[idx][W];
    
            int notPick = knapsack(W, val, wt, idx - 1);
            int pick = (wt[idx] <= W) ? val[idx] + knapsack(W - wt[idx], val, wt, idx - 1) : 0;
    
            return dp[idx][W] = max(pick, notPick);
        }
    
        int knapsack(int W, vector<int>& val, vector<int>& wt) {
            int n = val.size();
            dp.assign(n, vector<int>(W + 1, -1));
            return knapsack(W, val, wt, n - 1);
        }
    };
        

    class Solution {
        public:
            int knapsack(int W, vector<int>& val, vector<int>& wt) {
                int n = val.size();
                vector<vector<int>> dp(n, vector<int>(W + 1, 0));
        
                for (int i = wt[0]; i <= W; i++) dp[0][i] = val[0];
        
                for (int i = 1; i < n; i++) {
                    for (int j = 0; j <= W; j++) {
                        int notPick = dp[i - 1][j];
                        int pick = (wt[i] <= j) ? val[i] + dp[i - 1][j - wt[i]] : 0;
                        dp[i][j] = max(pick, notPick);
                    }
                }
                return dp[n - 1][W];
            }
        };

        
        class Solution {
            public:
                int knapsack(int W, vector<int>& val, vector<int>& wt) {
                    int n = val.size();
                    vector<int> prev(W + 1, 0), curr(W + 1, 0);
            
                    for (int i = wt[0]; i <= W; i++) prev[i] = val[0];
            
                    for (int i = 1; i < n; i++) {
                        for (int j = 0; j <= W; j++) {
                            int notPick = prev[j];
                            int pick = (wt[i] <= j) ? val[i] + prev[j - wt[i]] : 0;
                            curr[j] = max(pick, notPick);
                        }
                        prev = curr;
                    }
                    return prev[W];
                }
            };
            
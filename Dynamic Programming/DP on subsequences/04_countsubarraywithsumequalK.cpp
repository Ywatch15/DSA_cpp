
// #include <bits/stdc++.h>
// using namespace std;

// // Function to count the number of subsets with a given sum
// int findWaysUtil(int ind, int target, vector<int>& arr, vector<vector<int>>& dp) {
//     // Base case: If the target sum is 0, we found a valid subset
//     if (target == 0)
//         return 1;

//     // Base case: If we have considered all elements and the target is still not 0, return 0
//     if (ind == 0)
//         return (arr[0] == target) ? 1 : 0;

//     // If the result for this state is already calculated, return it
//     if (dp[ind][target] != -1)
//         return dp[ind][target];

//     // Recursive cases
//     // 1. Exclude the current element
//     int notTaken = findWaysUtil(ind - 1, target, arr, dp);

//     // 2. Include the current element if it doesn't exceed the target
//     int taken = 0;
//     if (arr[ind] <= target)
//         taken = findWaysUtil(ind - 1, target - arr[ind], arr, dp);

//     // Store the result in the DP table and return
//     return dp[ind][target] = notTaken + taken;
// }

// // Function to count the number of subsets with a given sum
// int findWays(vector<int>& num, int k) {
//     int n = num.size();
//     vector<vector<int>> dp(n, vector<int>(k + 1, -1));
//     return findWaysUtil(n - 1, k, num, dp);
// }

// int main() {
//     vector<int> arr = {28,4,3,27,0,24,26};
//     int k = 24;

//     cout << "The number of subsets found are " << findWays(arr, k);

//     return 0;
// }

// #include <bits/stdc++.h>
// using namespace std;

// // Function to count the number of subsets with a given sum
// int findWaysUtil(int ind, int target, vector<int>& arr, vector<vector<int>>& dp) {
//     // Base case: If the target sum is 0, we found a valid subset
//     if (target == 0)
//         return 1;

//     // Base case: If we have considered all elements and the target is still not 0, return 0
//     if (ind < 0)
//         return 0;

//     // If the result for this state is already calculated, return it
//     if (dp[ind][target] != -1)
//         return dp[ind][target];

//     // Recursive cases
//     // 1. Exclude the current element
//     int notTaken = findWaysUtil(ind - 1, target, arr, dp);

//     // 2. Include the current element if it doesn't exceed the target
//     int taken = 0;
//     if (arr[ind] <= target)
//         taken = findWaysUtil(ind - 1, target - arr[ind], arr, dp);

//     // Store the result in the DP table and return
//     return dp[ind][target] = notTaken + taken;
// }

// // Function to count the number of subsets with a given sum
// int findWays(vector<int>& num, int k) {
//     int n = num.size();
//     vector<vector<int>> dp(n, vector<int>(k + 1, -1));
//     return findWaysUtil(n - 1, k, num, dp);
// }

// int main() {
//     vector<int> arr = {28, 4, 3, 27, 0, 24, 26};
//     int k = 24;

//     cout << "The number of subsets found are " << findWays(arr, k);

//     return 0;
// }


// sbse sahi chalne wala memoized code jo ki koi bhi edge cases miss nhi kr rha h // abhi tk maine empty subsets and 0 value ko koi consideration hi nhi di
// jiski wajah se har bar output galat aa rha tha  
#include <bits/stdc++.h>
using namespace std;

int fun(int i, int k, vector<int>& arr, vector<vector<int>>& dp) {
    if (i == 0) {
        if (k == 0 && arr[0] == 0) return 2;
        if (k == 0 || arr[0] == k) return 1;
        return 0;
    }

    if (dp[i][k] != -1) return dp[i][k];

    int pick = 0;
    if (k >= arr[i]) {
        pick = fun(i - 1, k - arr[i], arr, dp);
    }
    int notPick = fun(i - 1, k, arr, dp);

    return dp[i][k] = pick + notPick;
}

int perfectSum(vector<int>& arr, int k) {
    int n = arr.size();
    vector<vector<int>> dp(n, vector<int>(k + 1, -1));
    return fun(n - 1, k, arr, dp);
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    vector<int> arr = {28, 4, 3, 27, 0, 24, 26};
    int k = 24;

    cout << "Number of subsets with sum " << k << " is: " << perfectSum(arr, k) << endl;

    return 0;
}




// ab iska tabulated form 

#include <bits/stdc++.h>
using namespace std;

int perfectSum(vector<int>& arr, int k) {
    int n = arr.size();
    vector<vector<int>> dp(n, vector<int>(k + 1, 0));

    dp[0][0] = 1;
    if (arr[0] <= k) dp[0][arr[0]] += 1;
    if (arr[0] == 0) dp[0][0] = 2; 

    for (int i = 1; i < n; i++) {
        for (int target = 0; target <= k; target++) {
            int notPick = dp[i - 1][target];
            int pick = (target >= arr[i]) ? dp[i - 1][target - arr[i]] : 0;
            dp[i][target] = pick + notPick;
        }
    }

    return dp[n - 1][k];
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    vector<int> arr = {28, 4, 3, 27, 0, 24, 26};
    int k = 24;

    cout << "Number of subsets with sum " << k << " is: " << perfectSum(arr, k) << endl;

    return 0;
}


// iska space optimized version

#include <bits/stdc++.h>
using namespace std;

int perfectSum(vector<int>& arr, int k) {
    int n = arr.size();
    vector<int> prev(k + 1, 0), curr(k + 1, 0);

    prev[0] = 1;
    if (arr[0] <= k) prev[arr[0]] += 1;
    if (arr[0] == 0) prev[0] = 2; 

    for (int i = 1; i < n; i++) {
        for (int target = 0; target <= k; target++) {
            int notPick = prev[target];
            int pick = (target >= arr[i]) ? prev[target - arr[i]] : 0;
            curr[target] = pick + notPick;
        }
        prev = curr;
    }

    return prev[k];
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    vector<int> arr = {28, 4, 3, 27, 0, 24, 26};
    int k = 24;

    cout << "Number of subsets with sum " << k << " is: " << perfectSum(arr, k) << endl;

    return 0;
}

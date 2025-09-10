// #region Additional Headers, Macros, and Typedefs
#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <map>
#include <set>
#include <unordered_map>
#include <unordered_set>
#include <queue>
#include <stack>
#include <deque>
#include <list>
#include <array>
#include <bitset>
#include <cmath>
#include <complex>
#include <functional>
#include <iterator>
#include <limits>
#include <numeric>
#include <random>
#include <ratio>
#include <regex>
#include <stdexcept>
#include <tuple>
#include <typeinfo>
#include <utility>
#include <valarray>
#include <fstream>
#include <iomanip>
#include <ios>
#include <istream>
#include <ostream>
#include <sstream>
#include <streambuf>
#include <cassert>
#include <cctype>
#include <cerrno>
#include <cfenv>
#include <cfloat>
#include <cinttypes>
#include <climits>
#include <clocale>
#include <cmath>
#include <csetjmp>
#include <csignal>
#include <cstdarg>
#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <ctime>
#include <cwchar>
#include <cwctype>
    

#define eb emplace_back
#define pb push_back
#define mp make_pair
#define fi first
#define se second
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define sz(x) (int)(x).size()
#define ll long long
#define vi vector<int>
#define pii pair<int, int>
    

using namespace std;
        /*recursive approach to solve the problem
int f(int i, int j){
    if(i==0 and j==0) return 1;
    if(i<0 or j<0) return 0;

    int up = f(i-1,j);
    int left = f(i,j-1);
    return (up+left);
}
int uniquePaths(int m, int n) {
    int ans = f(m-1,n-1);
    return ans;
}
*/

//memoization approach to solve the problem
/*
int f(int i, int j,vector<vector<int>>& dp){
    //base cases
    if(i==0 and j==0) return 1;
    if(i<0 or j<0) return 0;
    if(dp[i][j]!=-1) return dp[i][j];


    int up = f(i-1,j,dp);
    int left = f(i,j-1,dp);
    
    return dp[i][j]=(up+left);
}
int uniquePaths(int m, int n) {
    vector<vector<int>> dp(m, vector<int>(n, -1));
    int ans = f(m-1,n-1,dp);
    return ans;
}
*/

//tabulation approach to solve the problem
/*int f(int m, int n, vector<vector<int>>& dp){
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            if(i==0 and j==0) dp[i][j]=1;
            else{
                int up=0,left=0;
                if(i>0) up = dp[i-1][j];
                if(j>0) left = dp[i][j-1];

                dp[i][j] = up+left; 
            }
        }
    }
    return dp[m-1][n-1];
}
int uniquePaths(int m, int n) {
    vector<vector<int>> dp(m, vector<int>(n, -1));
    
    return f(m,n,dp);
}*/


//space optimized tabulation approach to solve the problem
int uniquePaths(int m, int n) {
    // Create a vector to represent the previous row of the grid.
    vector<int> prev(n, 0);

    // Iterate through the rows of the grid.
    for (int i = 0; i < m; i++) {
        // Create a temporary vector to represent the current row.
        vector<int> temp(n, 0);

        // Iterate through the columns of the grid.
        for (int j = 0; j < n; j++) {
            // Base case: If we are at the top-left cell (0, 0), there is one way.
            if (i == 0 && j == 0) {
                temp[j] = 1;
                continue;
            }

            // Initialize variables to store the number of ways from the cell above (up) and left (left).
            int up = 0;
            int left = 0;

            // If we are not at the first row (i > 0), update 'up' with the value from the previous row.
            if (i > 0)
                up = prev[j];

            // If we are not at the first column (j > 0), update 'left' with the value from the current row.
            if (j > 0)
                left = temp[j - 1];

            // Calculate the number of ways to reach the current cell by adding 'up' and 'left'.
            temp[j] = up + left;
        }

        // Update the previous row with the values calculated for the current row.
        prev = temp;
    }

    // The result is stored in the last cell of the previous row (n-1).
    return prev[n - 1];
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    

    int m,n;
    cin>>m>>n;;
    cout<<uniquePaths(m,n)<<endl;
    // cout<<1<<endl;
    return 0;
}
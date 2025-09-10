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

int KthSmallestEle(vector<int>& arr, int n, int k){
    //create max heap
    priority_queue<int> pq;

    // insert initial k elements in the heap
    for(int i=0;i<k;i++){
        pq.push(arr[i]);
    }

    // for remaining elements, push iff they are less than top
    for(int i=k;i<n;i++){
        int ele=arr[i];
        if(ele<pq.top()){
            pq.pop();
            pq.push(ele);
        }
    }
    int ans=pq.top();
    return ans;
}

int KthGreatestEle(vector<int>& arr, int n, int k){
    //create min heap
    priority_queue<int,vector<int>, greater<int>> pq;

    // insert initial k elements in the heap
    for(int i=0;i<k;i++){
        pq.push(arr[i]);
    }

    // for remaining elements, push iff they are greater than top
    for(int i=k;i<n;i++){
        int ele=arr[i];
        if(ele>pq.top()){
            pq.pop();
            pq.push(ele);
        }
    }
    int ans=pq.top();
    return ans;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    

    vector<int> arr = {10,5,20,4,15};
    int n = 5, k=4;
    int ans1 = KthSmallestEle(arr,n,k);
    int ans2 = KthGreatestEle(arr,n,k);
    cout<<ans1<<" "<<ans2;
    return 0;
}
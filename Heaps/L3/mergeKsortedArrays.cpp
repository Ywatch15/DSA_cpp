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

// A structure to store thr elements of array along with their array index and element index.
struct HeapNode{
    public:
    int val; // the value of element
    int arrIdx; // the index of  the array the element comes from
    int eleIdx; // the index of the element within the array

    // custom comparator for min-heap
    bool operator>(const HeapNode& other) const {
        return val > other.val ;
    }
};

vector<int> merge(vector<vector<int>>& arr){
    vector<int> ans;
    priority_queue<HeapNode, vector<HeapNode>, greater<HeapNode>> pq;

    // step -1 : push the first element of each array in the heap
    for(int i=0; i<arr.size(); i++){
        if(!arr[i].empty()){
            pq.push({arr[i][0], i, 0});  // {val,arrIdx, eleIdx}
        }
    }

    // step -2: extract the smallest element from the heap , and push the next ele from the same arr
    while(!pq.empty()){
        HeapNode curr = pq.top();
        pq.pop();
        ans.eb(curr.val);


        // if there is a next element in the same arr, push into the heap
        if(curr.eleIdx+1 < arr[curr.arrIdx].size()){
            pq.push({arr[curr.arrIdx][curr.eleIdx+1], curr.arrIdx, curr.eleIdx+1});
        }
    }
    return ans;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    

    vector<vector<int>> arrays = {
        {1, 4, 7},
        {2, 5, 8},
        {3, 6, 9}
    };

    vector<int> result = merge(arrays);

    cout << "Merged array: ";
    for (int num : result) {
        cout << num << " ";
    }
    cout << endl;
    return 0;
}
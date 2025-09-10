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

int signum(int a, int b){
    if(a==b) return 0;
    if(a>b) return 1;
    if(a<b) return -1;
}

void callMedian(double &median, priority_queue<int> &maxHeap,priority_queue<int, vector<int>, greater<int>> &minHeap, int ele){
    //three cases

    switch(signum(minHeap.size(), maxHeap.size())){
        case 0:
            if(ele>median){
                minHeap.push(ele);
                median =  minHeap.top();
            }
            else{
                maxHeap.push(ele);
                median =  maxHeap.top();
            }
            break;

        case 1:
            if(ele>median){
                int minTop = minHeap.top();
                minHeap.pop();
                maxHeap.push(minTop);
                minHeap.push(ele);
                median = (minHeap.top()+maxHeap.top())/2.0;
            }else{
                maxHeap.push(ele);
                median = (minHeap.top()+maxHeap.top())/2.0;
            }
            break;

        case -1:
            if(ele>median){
                minHeap.push(ele);
                median =(minHeap.top()+maxHeap.top())/2.0;
            }else{
                int maxTop = maxHeap.top();
                maxHeap.pop();
                minHeap.push(maxTop);
                maxHeap.push(ele);
                median = (minHeap.top()+maxHeap.top())/2.0;
            }
            break;
    }

        
    
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    

    int arr[6] = {4,7,9,6,5,3};
    int n =6;


    priority_queue<int> maxHeap;
    priority_queue<int, vector<int>, greater<int>> minHeap;
    double median=0;
    for(int i=0;i<n;i++){
        int ele = arr[i];
        callMedian(median,maxHeap,minHeap,ele);
        cout<<"-> "<<median<<endl;
    }
    cout<<endl;
    return 0;
}
// void callMedian(double &median, priority_queue<int> &maxHeap,priority_queue<int, vector<int>, greater<int>> &minHeap, int ele){
//     //three cases

//     //1) 
//     if(minHeap.size()==maxHeap.size()){
//         if(ele>median){
//             minHeap.push(ele);
//             median =  minHeap.top();
//         }
//         else{
//             maxHeap.push(ele);
//             median =  maxHeap.top();
//         }
//     }
//     //2)
//     else if(maxHeap.size() > minHeap.size()){
//         if(ele>median){
//             minHeap.push(ele);
//             median =(minHeap.top()+maxHeap.top())/2.0;
//         }else{
//             int maxTop = maxHeap.top();
//             maxHeap.pop();
//             minHeap.push(maxTop);
//             maxHeap.push(ele);
//             median = (minHeap.top()+maxHeap.top())/2.0;
//         }
//     }
//     //3)
//     else{
//         if(ele>median){
//             int minTop = minHeap.top();
//             minHeap.pop();
//             maxHeap.push(minTop);
//             minHeap.push(ele);
//             median = (minHeap.top()+maxHeap.top())/2.0;
//         }
//     }
// }
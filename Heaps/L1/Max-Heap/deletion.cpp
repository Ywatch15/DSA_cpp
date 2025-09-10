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

class Heap{
    public:
        int arr[101];
        int size;

        Heap(){
            size = 0;
        }

        void insert(int val){
            // insert at the end
            size = size+1;
            int idx=size;
            arr[idx]=val;
            
            // place this val at its correct position
            while(idx>1){
                int parentIdx = idx/2;

                if(arr[parentIdx]<arr[idx]){
                    swap(arr[parentIdx], arr[idx]);
                    idx = parentIdx;
                }else{
                    break;
                }
            }
        }

        int deletion(){
            // replace root node value with last node data(here root means value)
            int ans = arr[1];
            // swap last node with root node
            arr[1]=arr[size];
            size--;

            // place root node's data at its correct position
            int idx=1;
            while(idx<size){
                int left = 2*idx;
                int right = 2*idx+1;
                int largest = idx;

                if(left<size and arr[largest]<arr[left]) largest = left;
                if(right<size and arr[largest]<arr[right]) largest =right;

                if(largest==idx) break;
                else {
                    swap(arr[largest],arr[idx]);
                    idx=largest;
                }
                
            }
            return ans;
        }
};

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    

    Heap h;
    h.insert(5);
    h.insert(3);
    h.insert(8);
    h.insert(2);
    h.insert(1);

    cout<<"Heap before deletion  : ";
    cout<<endl;
    for(int i=0;i<=h.size;i++) cout<<h.arr[i]<<" ";
    cout<<endl;

    h.deletion();
    h.deletion();
    cout<<"Heap after deletion  : ";
    for(int i=0;i<=h.size;i++) cout<<h.arr[i]<<" ";
    
    return 0;
}
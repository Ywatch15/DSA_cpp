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

        void heapify(int arr[], int n, int i){
            int index=i;
            int left = 2*i, right=2*i+1;
            int largest = index;

            if(left<n && arr[left]>arr[largest]){
                largest = left;
            }
            if(right<n && arr[right]>arr[largest]){
                largest = right;
            }

            if(largest!=index){
                swap(arr[largest], arr[index]);
                index=largest;
                heapify(arr, n, i);
        }

        // void printHeap() {
        //     for (int i = 1; i <= size; i++) {
        //         cout << arr[i] << " ";
        //     }
        //     cout << endl;
        // }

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

    cout << "Heap elements: ";
    for(int i=0;i<=h.size;i++) cout<<h.arr[i]<<" ";
    cout<<endl;
    return 0;
}
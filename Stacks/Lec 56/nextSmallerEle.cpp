#include<iostream>
#include<stack>
#include<vector>
using namespace std;

vector<int> nextSmallerElement(vector<int>& arr, int n){
    stack<int> s;
    s.push(-1);
    vector<int> ans(n);

    for(int i=n-1;i>=0;i--){
        int current = arr[i];
        while(s.top()>=current) s.pop();

        ans[i]=s.top();
        s.push(current);
    }
    return ans;
}
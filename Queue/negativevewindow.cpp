#include<iostream>
#include<queue>
#include<deque>
#include<stack>
using namespace std;

void print(queue<int> q){
    while(!q.empty()){
        cout<<q.front()<<" ";
        q.pop();
    }
    cout<<endl;
}

void solve(int arr[],int n, int k){
    deque<int>q;
    for(int i=0;i<k;i++){
        if(arr[i]<0) q.push_back(i);
    }

    for(int i=k;i<n;i++){
        if(q.empty()) cout<<0<<" ";
        else cout<<arr[q.front()]<<" ";

        while(!q.empty() and (i-q.front()>=k)) q.pop_front();

        if(arr[i]<0) q.push_back(i);
    }

    if(q.empty()) cout<<0<<" ";
    else cout<<arr[q.front()]<<" ";
}

int main(){

    int arr[] = {12,-1,-7,8,-15,40,14,35};
    int n = 8;
    int k=3;
    solve(arr,n,k);

    return 0;
}
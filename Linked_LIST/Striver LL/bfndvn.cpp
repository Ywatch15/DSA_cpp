#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

vector<int> find(int n, int l){
    vector<int> branches;
    for(int i=1;i<=n;i++){
        branches.push_back(i);
    }
    sort(branches.rbegin(), branches.rend());
    branches.back()+= l-1;
    return branches;
}

int main(){
    int t;
    cin>>t;
    while(t--){
        int n,l;
        cin>>n>>l;
        vector<int> branch = find(n,l);
        for(int i=0;i<n;i++){
            cout<<branch[i]<<" ";
        }
        cout<<endl;
    }
    return 0;
}
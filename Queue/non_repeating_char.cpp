#include<iostream>
#include<queue>
using namespace std;

int main(){
    string s="ssjafksjbvadfa",ans="";
    queue<char> q;
    int arr[26]={0};

    for(int i=0;i<s.length();i++){
        char ch = s[i];
        arr[ch-'a']++;
        q.push(ch);

        while(!q.empty()){
            if(arr[q.front()-'a']>1)q.pop();
            else{
                ans.push_back(q.front());
                break;
            }
        }
        if(q.empty()) ans.push_back('#');
    }


    cout<<ans;
    return 0;
}
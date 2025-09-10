#include<iostream>
#include<queue>
#include<stack>
using namespace std;

void print(queue<int> q){
    while(!q.empty()){
        cout<<q.front()<<" ";
        q.pop();
    }
    cout<<endl;
}

void interleave(queue<int>& q){
    int n = q.size(), count =0;
    queue<int> Q;
    if(q.empty()) return;

    while(!q.empty()){
        Q.push(q.front());
        q.pop();
        count++;

        if(count==n/2) break;
    }

    count=0;
    while(!q.empty() and !Q.empty()){
        q.push(Q.front());
        Q.pop();

        q.push(q.front());
        q.pop();
    }

    if(n&1){
        q.push(q.front());
        q.pop();
    }
}

int main(){
    queue<int> q;

    q.push(1);
    q.push(2);
    q.push(3);
    q.push(4);
    q.push(5);
    q.push(6);
    q.push(7);

    // before reversal
    print(q);

    
    interleave(q);


    // after reversal
    print(q);


    return 0;
}
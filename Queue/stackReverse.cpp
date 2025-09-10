#include<iostream>
#include<queue>
#include<stack>
using namespace std;

void reverseUsingStack(queue<int>& q){
    stack<int> st;

    while (!q.empty())
    {
        int temp = q.front();
        q.pop();

        st.push(temp);
    }

    while(!st.empty()){
        int temp = st.top();
        st.pop();

        q.push(temp);
    }
    
}

void reverseUsingRecur(queue<int>& q){
    if(q.empty()) return ;

    int temp = q.front();
    q.pop();

    reverseUsingRecur(q);

    q.push(temp);
}

void reverseK(queue<int>& q, int k){
    stack<int>st;
    int count=0, n=q.size();

    if(k<=0 or k>n or q.empty()) return ;


    while(!q.empty()){
        int temp =q.front();
        q.pop();
        st.push(temp);
        count++;

        if(count == k) break;
    }

    while(!st.empty()){
        int temp =st.top();
        st.pop();
        q.push(temp);
    }
    count=0;
    while(!q.empty() and n-k!=0){
        int temp = q.front();
        q.pop();
        q.push(temp);
        count++;
        if(count==n-k) break;
    }
}

void print(queue<int> q){
    while(!q.empty()){
        cout<<q.front()<<" ";
        q.pop();
    }
    cout<<endl;
}

int main(){
    queue<int> q;

    q.push(1);
    q.push(2);
    q.push(3);
    q.push(4);
    q.push(5);

    // before reversal
    print(q);

    // reverseUsingStack(q);
    // reverseUsingRecur(q);
    reverseK(q,4);


    // after reversal
    print(q);


    return 0;
}
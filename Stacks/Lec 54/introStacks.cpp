#include<iostream>
#include<stack>
using namespace std;

int main(){
    //creation of stack
    stack<int>st;

    //push operation
    st.push(6);
    st.push(3);

    //top element
    cout<<"The top element is "<<st.top()<<endl;

    //pop operation
    st.pop();
    // st.pop();

    cout<<"Print the top element "<<st.top()<<endl;

    cout<<"Is it empty? \n";
    if(st.empty()) cout<<"Stack is empty. "<<endl;
    else cout<<"It is not empty. "<<endl;
    return 0;
}
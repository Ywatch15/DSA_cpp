#include<iostream>
#include<stack>
using namespace std;

int main(){
    stack<string> s;


    s.push("PASU");
    s.push("LOVE");
    s.push("ARU");

    cout<<"Top element "<<s.top()<<endl;
    
    s.pop();
    cout<<"Top element "<<s.top()<<endl;
    // s.pop();
    // cout<<"Top element "<<s.top()<<endl;

    cout<<"Size of the stack "<<s.size()<<endl;
    cout<<"Empty or not "<<s.empty()<<endl;
    return 0;
}
#include<iostream>
#include<queue>

using namespace std;

int main(){
    queue<string> q;

    q.push("PASU");
    q.push("LOVE");
    q.push("ARU");
    cout<<"Size before popping"<<q.size()<<endl;

    cout<<"First ELement- "<<q.front()<<endl;
    q.pop();
    cout<<"First ELement- "<<q.front()<<endl;

    cout<<"Size after popping"<<q.size()<<endl;
    return 0;
}
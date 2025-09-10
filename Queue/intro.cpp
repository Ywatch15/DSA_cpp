#include<iostream>
#include<queue>
using namespace std;

int main(){
    // creation using STL

    queue<int> q;

    //insertion
    q.push(3);
    q.push(1);
    q.push(2);
    q.push(4);

    //size
    cout<<q.size()<<endl;

    //pop
    q.pop();


    cout<<q.size()<<endl;

    if(!q.empty()) cout<<"isn't empty"<<endl;
    else cout<<"is empty \n";

    //front element fetching
    cout<<q.front()<<endl;

    return 0;
}
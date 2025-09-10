#include<iostream>
#include<set>
using namespace std;

int main(){
    set<int> s;

    s.insert(4);
    s.insert(4);
    s.insert(4);
    s.insert(0);
    s.insert(0);
    s.insert(0);
    s.insert(0);
    s.insert(6);
    s.insert(6);
    s.insert(6);
    s.insert(6);
    s.insert(6);
    s.insert(6);
    s.insert(7) ;
    s.insert(7);
    s.insert(8);
    s.insert(8);
    s.insert(8);
    s.insert(8);
    s.insert(8);

    for(auto i:s){
        cout<<i<<" ";
    }
    cout<<endl;


    set<int>::iterator it=s.begin();
    it++;

    s.erase(it);
    for(auto i:s){
    cout<<i<<" ";
    }
    cout<<endl;


    cout<<"6 is present or not: "<<s.count(6)<<endl;

    set<int>::iterator itr = s.find(6);
    cout<<" value present at itr "<< *it << endl;

    for(auto it=itr; it!=s.end(); it++){
        cout<<*it<<" "<<endl;
    }
    cout<<endl;
}
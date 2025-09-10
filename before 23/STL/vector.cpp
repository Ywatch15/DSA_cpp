#include<iostream>
#include<vector>
using namespace std;

int main(){
    vector<int> v;
    vector<int> a(5,1);// a(5,1) means size is 5 and the array initializes with 1
    cout<<"print a"<<endl;
    for(int i:a){
        cout<<i<<" ";
    }
    cout<<endl;
    vector<int> last(a);

    cout<<"print last"<<endl;
    for(int i:last){
        cout<<i<<" ";
    }
    cout<<endl;

    cout<<"Capacity - "<<v.capacity()<<endl;

    v.push_back(1);
    cout<<"Capacity - "<<v.capacity()<<endl;
    
    v.push_back(2);
    cout<<"Capacity - "<<v.capacity()<<endl;

    v.push_back(3);
    cout<<"Capacity - "<<v.capacity()<<endl;
    cout<<"Size- "<<v.size()<<endl;
    

    cout<<"Element at 2nd Index - "<<v.at(2)<< endl;

    cout<<"Front"<< v.front()<<endl;
    cout<<"Back"<< v.back()<<endl;

    cout<<"Before pop"<<endl;
    for(int i:v){
        cout<<i<<" ";
    }
//pahle ye hota tha pop krne ke pahle
    v.pop_back();//
//ab ye hota h pop krne ke bad

    cout<<endl;
    cout<<"After pop"<<endl;
    for(int i:v){
        cout<<i<<" ";
    }
    cout<<endl;


    cout<<"before clearing the size"<<v.size()<<endl;
    v.clear();
    cout<<"after clearing the size"<<v.size()<<endl;
    return 0;
}
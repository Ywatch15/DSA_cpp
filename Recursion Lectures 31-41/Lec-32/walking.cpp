#include<iostream>
using namespace std;

void reachHome(int start, int end){
    cout<<"start "<< start << " end " << end << endl;

    //base case
    if(start == end){
        cout<<"reached"<<endl;
        return;
    }


    //processing
    start++;

    //recursive call
    reachHome(start, end);
}


int main(){
    int end=15;
    int start =1;

    cout<<endl;

    reachHome(start, end);
    return 0;
}
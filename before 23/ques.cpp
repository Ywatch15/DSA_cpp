#include<iostream>
using namespace std;

int main(){
    int num;
    cout<<"enter the amount :"<<endl;
    cin>>num;
    int Rs100, Rs50, Rs20, Rs10, Rs1;

    // int paisa;
    // cout<<"Jitne rupees chhutte chahiye utna amount dal na lawde"<<endl;
    // cin>>paisa;


    switch( 1 ){
        case 1: Rs100 = num/100;
        num=num%100;
        cout<<"Number of 100 Rupee notes are="<<Rs100<<endl;
        case 2: Rs50 = num/50;
        num=num%50;
        cout<<"Number of 50 Rupee notes are="<<Rs50<<endl;
        case 3: Rs20 = num/20;
        num=num%20;
        cout<<"Number of 20 Rupee notes are="<<Rs20<<endl;
        case 4: Rs10 = num/10;
        num=num%10;
        cout<<"Number of 10 Rupee notes are="<<Rs10<<endl;
        case 5: Rs1 = num/1;
        num=num%1;
        cout<<"Number of 1 Rupee notes are="<<Rs1<<endl;
        default:cout<<"Kitne bhi rupee lele tu bhikari ka bhikari hi rhega"<<endl;
    }
    return 0;
}
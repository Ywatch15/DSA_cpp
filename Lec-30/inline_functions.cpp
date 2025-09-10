#include<iostream>
using namespace std;

inline getMax(int& a, int &b){
    return (a>b) ? a:b;
}


int main(){
    int a=1,b=2;
    int ans=0;

    ans = getMax(a,b);
    cout<<ans<<endl;


    a+=7;
    b++;

    ans = getMax(a,b);
    cout<<ans<<endl;
    return 0;
}
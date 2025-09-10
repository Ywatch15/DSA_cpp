#include<iostream>
using namespace std;

int AP(int n){
    int x=3*n+7;
    return x;
}

int main(){
    int n;
    cout<<"Enter the value of n : ";
    cin>>n;
    int ans=AP(n);
    cout<<"The output is " <<ans<<endl; 
    return 0;
}
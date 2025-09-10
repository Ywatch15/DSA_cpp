#include<iostream>
using namespace std;

int fibonacci(int n){
    int a=0;
    int b=1;
    for(int i=2; i<n; i++){
        int c= a+b;
        a=b;
        b=c;
    }
    return b;
}

int main(){
    int n;
    cout<<"Enter the value of n ";
    cin>>n;
    cout<<"The "<<n<<"th term of the fibonacci series is "<<fibonacci(n)<<endl;
    return 0;
}
#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"Enter the value of n ";
    cin>>n;

    bool isPrime=1;

    for(int i=2; i<n; i++){
        if(n%i==0){
            isPrime=0;
            break;
        }
    }

    if(isPrime==0){
        cout<<"The given is not a prime number "<<endl;
    } else{
        cout<<"The given is a prime number "<<endl;
    }
    return 0;
}
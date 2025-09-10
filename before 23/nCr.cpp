#include<iostream>
using namespace std;

int fact(int n){
    int fact=1;
    for(int i=1; i<=n; i++){
        fact=fact*i;
    }
    return fact;
}

int nCr(int n, int r){
    int numerator= fact(n);
    int denominator= fact(n-r)*fact(r);
    int ans= numerator/denominator;

    return ans;
}

int main(){
    int n,r;
    cout<<"Enter n";
    cin>>n;
    cout<<"Enter r";
    cin>>r;
    cout<<"Answer is "<<nCr(n, r)<<endl;
    return 0;
}
#include<iostream>
using namespace std;

int setBitsX(int a){
    int count=0;
    while(a!=0){
        if(a&1){
            count++;
        }
        a= a>>1;
    }
    return count;
}

int setBitsY(int b){
    int count = 0;
    while(b!=0){
        if(b&1){
            count++; 
        }
        b=b>>1;
    }
    return count;
}

int main(){
    int a,b;
    cout<<"enter the value of a :";
    cin>>a;
    cout<<"enter the value of b :";
    cin>>b;
    int ansA=setBitsX(a);
    int ansB=setBitsY(b);
    cout<<"Set bits of X= "<<ansA<<endl;
    cout<<"Set bits of Y= "<<ansB<<endl;
    int ans= ansA+ansB;

    cout<<"Resulting set Bits of a and b are : "<<ans<<endl;
    return 0;
}
#include<iostream>
using namespace std;


bool isEven(int a){
    if(a&1){ //odd
        return 0;
    } else { //even
        return 1;
    }
}
int main(){
    int n;
    cout<<"Enter the number ";
    cin>>n;
    if(isEven(n)){
        cout<<"NUmber is Even "<<endl;
    } else{
        cout<<"number is odd "<<endl;
    }
    return 0;
}



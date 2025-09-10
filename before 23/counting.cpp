#include<iostream>
using namespace std;
// function signature
void printCounting(int n){
    //function body
    for(int i=1; i<=n; i++){
        cout<< i <<endl;
    }
}

int main(){
    int n;
    cout<<"Enter the counting ";
    cin>>n;
    cout<<"Your counting is "<<endl;

    //function call
    printCounting(n);
    return 0;
}
#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"Enter the number: ";
    cin>>n;

    int i=1;
    while(i<=n){
        int j=1;
        while(j<=n){
            cout<< n-j+1; // to print the numbers in then reverse order upto the times the value is 
            j += 1;
        }
        cout<<endl;
        i += 1;
    }
    return 0;
}
//THis is output
// 54321
// 54321
// 54321
// 54321
// 54321
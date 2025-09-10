#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"Enter the number : ";
    cin>>n;


    int i = 2;
    int sum = 0; 
    while(n>0){
            sum = sum + i;
            i = i + 2;
            n--;
    }
    cout<<"The sum of the even numbers is "<<sum<<endl;
    return 0;
}


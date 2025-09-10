#include<iostream>
using namespace std;

    void print(int arr[],int n, int start=0){// always go from right to left, that means start can be made zero or initialized with any value but if u initialize n u should initialize start value first
        for(int i=start; i<n; i++){
            cout<< arr[i] <<endl;
        }
    }
int main(){

    int arr[6] = {1,4,5,6,7,9};
    int size=6;

    print(arr, size);
    cout<<endl;
    print(arr,size,3);
    return 0;
}
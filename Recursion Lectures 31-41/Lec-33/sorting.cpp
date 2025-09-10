#include<iostream>
using namespace std;

bool isSorted(int arr[], int size){
    // base case
    if(size == 0 || size ==1){
        return true;
    }

    if(arr[0]> arr[1]){
        return false;
    }else{
        bool remPart= isSorted(arr+1, size-1);
        return remPart;
    }
}

int main(){
    int size;
    cout<<"Enter the size of the array: ";
    cin>>size;

    int arr[size];
    for(int i=0;i<size; i++){
        cin >> arr[i];
    }


    bool ans = isSorted(arr,size);
    if(ans){
        cout<<"The given array is sorted. "<<endl;
    }else{
        cout<<"The given array is  not sorted. "<<endl;
    }
    return 0;
}
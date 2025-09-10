#include<iostream>
using namespace std;

int peakIndexMountainArray(int arr[], int n){
    int s=0;
    int e=n-1;
    int mid=s+(e-s)/2;

    while(s<e){
        if(arr[mid] < arr[mid+1]){
            s=mid+1;
        }else{
            e=mid;
        }
        mid=s+(e-s)/2;
    }
    return s;
}
int peakMountainArrayElement(int arr[], int n){
    int s=0;
    int e=n-1;
    int mid=s+(e-s)/2;

    while(s<e){
        if(arr[mid] < arr[mid+1]){
            s=mid+1;
        }else{
            e=mid;
        }
        mid=s+(e-s)/2;
    }
    return arr[s];
}

int main(){
    int arr[6]={4,5,6,9,8,7};
    // int n= sizeof(arr)/sizeof(arr[0]);
    cout<<" The index of the Peak element of the array is "<<peakIndexMountainArray(arr, 6)<<endl;
    cout<<" The Peak element of the array is "<<peakMountainArrayElement(arr, 6)<<endl;
    return 0;
}
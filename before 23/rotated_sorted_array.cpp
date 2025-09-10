#include<iostream>
using namespace std;

int getPivot(int arr[], int n){
    int s=0;
    int e=n-1;
    int mid;
    while(s<e){
        mid=s+(e-s)/2;
        if(arr[mid]>=arr[0]){
            s=mid+1;
        } else{
            e=mid;
        }
    }
    return s;
}


int binarySearch(int arr[], int s, int e, int key){
    int start =s;
    int end=e;
    int mid;
    while(start<=end){
        mid=start+(end-start)/2;
        if(arr[mid]==key){
            return mid;
        }else if(arr[mid]>key){
            end=mid-1;
        }else{
            start=mid+1;
        }
    }
    return -1;
}


int findPosition(int arr[], int n, int k){
    int pivot=getPivot(arr,n);
    if(k>=arr[pivot]&&k<=arr[n-1]){
        return binarySearch(arr, pivot,n-1,k);
    }else{
        return binarySearch(arr, 0, pivot-1,k);
    }
}


int main(){
    int arr[5]= {7, 9, 1, 2, 3};
    int n = sizeof(arr) / sizeof(arr[0]);
    int key = 2;
    cout<<"Key element's index is " << findPosition(arr,n,key);
    return 0;
}

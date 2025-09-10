#include<iostream>
using namespace std;

void insertionSort(int arr[], int n){
    //base case
    if(n==0 || n==1){
        return ;
    }

     // Sort the first (n-1) elements
    insertionSort(arr, n - 1);

    // Insert the last element (arr[n-1]) into the sorted array
    int lastElement = arr[n - 1];
    int j = n - 2;

    while (j >= 0 && arr[j] > lastElement) {
        arr[j + 1] = arr[j];
        j--;
    }

    arr[j + 1] = lastElement;
}


int main(){
    int arr[] = {5,3,7,1,0,2};
    int n = sizeof(arr)/sizeof(arr[0]);

    insertionSort(arr,n);
    for(int i=0; i<n; i++){
        cout<<arr[i]<< " ";
    }
    return 0;
}
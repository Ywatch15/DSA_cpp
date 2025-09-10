#include<iostream>
using namespace std;

int partition(int* arr, int s, int e){
    int pivot = arr[s];
    int count =0;

    for(int i=s+1; i<=e; i++){
        if(arr[i] <= pivot){
            count++;
        }
    }

    //pivot ko uski sahi jagah pe pahuchane ka tareeka
    int pivotIndex = s+count;
    swap(arr[pivotIndex],arr[s]);

    //left and right wala part aise sambhalege do pointer maan lo pahle
    int i=s, j=e;

    while(i < pivotIndex && j > pivotIndex){
        while(arr[i]<pivot){
            i++;
        }

        while(arr[j] > pivot){
            j--;
        }

        if(i < pivotIndex && j > pivotIndex){
            swap(arr[i++], arr[j--]);
        }
    }
    return pivotIndex;
}

void quickSort(int *arr, int s, int e){
    //base case
    if(s>=e){
        return;
    }

    //partition krne ka tareeka
    int p = partition(arr,s,e);

    //left part sort kro
    quickSort(arr, s, p-1);

    //right part sort kro
    quickSort(arr, p+1, e);
}

int main(){
    int arr[]= {3,4,2,5,6,2,9,9,9,9,2};
    int n = sizeof(arr)/sizeof(arr[0]);
    quickSort(arr,0,n-1);

    

    for(int i=0; i<n;i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}

//this code doesn't consider the duplicates rather it print the wrong output
//another code is written using DUTCH NATIONAL FLAG ALGORITHM
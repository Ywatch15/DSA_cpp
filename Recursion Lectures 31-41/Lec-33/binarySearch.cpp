#include<iostream>
using namespace std;


void print(int arr[], int s, int e){
    for(int i=s; i<=e; i++){
        cout<<arr[i]<< " ";
    }
    cout<<endl;
}

bool binarySearch(int*arr, int s, int e, int key){\

    print(arr, s,e);


    // base case
    int mid= s+(e-s)/2;
    if(s>e){
        return false;
    }
    if(arr[mid]== key){
        return true;
    }

    if(arr[mid]<key){
        binarySearch(arr, mid+1, e, key);
    }else{
        binarySearch(arr, s, mid-1, key);
    }
}


int main(){
    int arr[] = {2,4,6, 7,9,11};
    int size = sizeof(arr)/sizeof(arr[0]);
    cout<<"Enter the element u wanna search for : "<<endl;
    int target;
    cin>>target;


    cout<<"Present or not "<< binarySearch(arr,0, 5,target)<<endl;
    return 0;
}
#include<iostream>
using namespace std;

void bubbleSort(int arr[], int size){

    //base case
    if(size == 0 || size == 1){
        return ;
    }

    //1st case solve karliya - largest element ko end me rakh dega
    for(int i=0; i<size-1; i++){
        if(arr[i]> arr[i+1]){
            swap(arr[i], arr[i+1]);
        }
    }
//recursive call
    bubbleSort(arr,size-1);
}

int main(){
    int arr[7] = {0,0,89,45,16,67,98};
    bubbleSort(arr, 7);

    for(int i=0; i<7; i++){
        cout<<arr[i] << " ";
    }
    return 0;
}
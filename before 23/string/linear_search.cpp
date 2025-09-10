#include<iostream>
using namespace std;

bool search(int arr[], int size, int key){
    for(int i=0; i<size; i++){
        if(arr[i]==key){
            return 1;
        }
    }
    return 0;
}


int main(){
    int arr[10]= {15, -7, -10, 7, 8, 45, 26, 78, -1, 89 };

    cout<<"Enter the element to search for "<<endl;
    int key;
    cin>>key;

    bool found=search(arr,10,key);

    if(found){
        cout<<"Key is present";
    } else{
        cout<<"Key is absent";
    }
    return 0;
}
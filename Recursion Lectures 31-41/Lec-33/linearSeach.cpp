#include<iostream>
using namespace std;

void print(int arr[], int n){
    cout<<"Size of the array is "<< n << endl;

    for(int i=0; i<n; i++){
        cout << arr[i] <<" ";
    }
    cout<< endl;
}

int linearSearch(int* arr, int n, int key){

    print(arr, n);

    // base case
    if(n==0){
        return 0;
    }

    if(arr[0] == key){
        return 1;
    }else{
        int remPart = linearSearch(arr+1, n-1, key);
        return remPart;
    }
}


int main(){
    int n;
    cin>>n;


    int arr[n];
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }
    int key;
    cout<<"Enter the element u wanna search ";
    cin>>key;
    int ans = linearSearch(arr, n, key);
    if(ans){
        cout<<"Present "<<endl;
    }else{
        cout<<"Absent "<<endl;
    }
    return 0;
} 
#include<iostream>
using namespace std;

int sum(int arr[], int n){
    

    // base case
    if(n==0){
        return 1;
    }
    if(n==1){
        return arr[0];
    }

    // int remPart = sum(arr+1, n-1);
    // int sum = arr[0] + remPart;
    // return sum;

    return arr[0] + sum(arr+1, n-1);
}

int main(){
    int n;
    cin>>n;
    int arr[n];
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }


    int ans= sum(arr, n);
    cout<<"the sum is "<<ans<<endl;
    return 0;
}
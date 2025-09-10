#include<iostream>
using namespace std;

int getSum(int* arr, int n){
    int sum=0;
    for(int i=0; i<n; i++){
        sum += arr[i];
    }
    return sum;
}


int main(){
    // char ch = 'q';
    // cout<< sizeof(ch)<< endl;
    // char* c = &ch;
    // cout<< sizeof(c)<< endl;

    // heap pe iss tareeke se allocation krte h, variable size array
    int n;
    cin>>n;
    int* arr = new int[n]; 
// new int[n]; ye jo h wo hume array ka address store krke dega, aur yahi address jake stack memory me fir store ho jayega
    //taking input in array
    for(int i=0; i<n; i++){
        cin>> arr[i];
    }

    int ans = getSum(arr, n);
    cout<<an
    return 0;
}
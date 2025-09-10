#include<iostream>
using namespace std;

bool isPossible(int arr[], int n, int m, int mid){
    int StudentCount = 1;
    int pageSum=0;
    for(int i=0; i<n;i++){
        if(pageSum + arr[i] <= mid){
            pageSum += arr[i];
        }else{
            StudentCount++;
            if(StudentCount>m ||arr[i]>mid){
                return false;
            }
            pageSum=0;
            pageSum += arr[i];
        }
    }
    return true;
}


int allocatedBooks(int arr[], int n, int m){
    int s=0;
    int sum=0;
    for(int i=0; i<n; i++){
        sum += arr[i];
    }
    int e=sum;
    int ans = -1;
    int mid= s+(e-s)/2;

    while(s<=e){
        if (isPossible(arr, n,m, mid)){
            ans = mid;
            e=mid-1;
        }else{
            s=mid+1;
        }
        mid= s+(e-s)/2;
    }
    return ans;
}


int main(){
    int n, m;
    cout<<" Enter the number of students : ";
    cin>>m;
    cout<<"\n Enter the number of books : ";
    cin>>n;
    cout<<endl;
    int arr[n];
    cout<<"Enter the number of pages in each book : ";
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }
    cout<<"the minimum number of pages that student has to read is: "<<allocatedBooks(arr,n,m)<<endl;

    return 0;
}
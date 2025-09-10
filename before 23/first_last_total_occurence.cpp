#include<iostream>
using namespace std;

int firstOccurrence(int arr[], int n, int key){
    int s=0, e=n-1;
    int mid= s+(e-s)/2;

    int ans=0;
    while(s<=e){
        if(arr[mid]==key){
            ans=mid;
            e=mid-1;
        }
        else if(key>arr[mid]){
            s=mid+1;
        }else{
            e=mid-1;
        }
        mid= s+(e-s)/2;
    }
    return ans;
}
int lastOccurrence(int arr[], int n, int key){
    int s=0, e=n-1;
    int mid= s+(e-s)/2;

    int ans=0;
    while(s<=e){
        if(arr[mid]==key){
            ans=mid;
            s=mid+1;
        }
        else if(key>arr[mid]){
            s=mid+1;
        }else{
            e=mid-1;
        }
        mid= s+(e-s)/2;
    }
    return ans;
}

int totalOccurrence(int arr[], int n, int key){
    int first= firstOccurrence(arr, n, key);

    if(first==-1){
        return 0;
    }

    int last= lastOccurrence(arr, n, key);

    return(last-first+1);
}



int main(){
    int even[10]= {2,5,7,9,9,9,9,9,9,25};
    int n= sizeof(even)/sizeof(even[0]);
    int target= 9;
    cout<<" The first occurrence of 9 is at index " << firstOccurrence(even,10,9)<<endl;
    cout<<" The last occurrence of 9 is at index " << lastOccurrence(even,10,9)<<endl;
    cout<<" The total occurrences of 9 are "<< totalOccurrence(even, n, target);

    return 0;
}
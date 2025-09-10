#include<iostream>
#include<limits.h>
using namespace std;

int getMin(int num[], int n){
    int mini = INT_MAX;
    for(int i=0;i<n;i++){
        mini=min(mini,num[i]);
        // if(num[i]<min){
        //     min=num[i];
        // }
    }
    return mini;
}

int getMax(int num[], int n){
    int maxi = INT_MIN;
    for(int i=0;i<n;i++){
        maxi=max(maxi,num[i]);  // The above line shows the below lines used in this code
        // if(num[i]>max){
        //     max=num[i];
        // }
    }
    return maxi;
}


int main(){
    int size;
    cin>>size;

    int num[1000];
    for(int i=0;i<size;i++){
        cin>>num[i];
    }

    cout<<"Maximum value is "<<getMax(num, size)<<endl;
    
    cout<<"Minimum value is "<<getMin(num, size)<<endl;
    return 0;
}
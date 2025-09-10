#include<iostream>
#include<climits>
using namespace std;
int largestSum(int arr[][4], int row, int col){
    int maxi = INT_MIN;
    int rowIndex = -1;
    for(int row=0; row<3; row++){
        int sum=0;
        for(int col =0; col<4; col++){
            sum += arr[row][col];
        }
        if(sum > maxi){
            maxi = sum;
            rowIndex = row;
        }
    }
    cout<<" THe maximum sum is "<< maxi <<endl;
    return row;
}

int main(){
    int arr[3][4];
    int target;

    cout<<"Enter the elements of the array. "<<endl;
    for(int row=0; row<3; row++){
        for(int col =0; col<4; col++){
            cin>> arr[row][col];
        }
    }

    cout<<"The array is given as follows : "<<endl;
    for(int row=0; row<3; row++){
        for(int col =0; col<4; col++){
            cout<< arr[row][col]<< " ";
        }
        cout<<endl;
    }


    cout<<"Max row is at index "<< largestSum(arr,3,4)<<endl;
    return 0;
}
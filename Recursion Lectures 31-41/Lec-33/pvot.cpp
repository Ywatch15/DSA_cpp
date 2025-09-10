#include<iostream>
using namespace std;

int getPivotRecursive(int arr[], int start, int end){
    if (start >= end)
        return start;

    int mid = start + (end - start) / 2;

    if (arr[mid] >= arr[0])
        return getPivotRecursive(arr, mid + 1, end);
    else
        return getPivotRecursive(arr, start, mid);
}

int getPivot(int arr[], int n){
    return getPivotRecursive(arr, 0, n - 1);
}

int main(){
    int arr[5] = { 2, 7, 26, 24, 1 };
    cout << "Pivot is " << getPivot(arr, 5) << endl;
}

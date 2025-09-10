#include <iostream>
using namespace std;

void bubbleSort(int arr[], int n) {
    int i, j;
    for (i = 0; i < n-1; i++) { // loop through each element
        for (j = 0; j < n-i-1; j++) { // loop through each unsorted element
            if (arr[j] > arr[j+1]) { // swap adjacent elements if they are in the wrong order
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    }
}

int main() {
    int n;
    cout << "Enter the size of the array: ";
    cin >> n;

    int arr[n];
    cout << "Enter the elements of the array: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    bubbleSort(arr, n);

    cout << "Sorted array: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}


// ********* test code *************
// #include <bits/stdc++.h>
// void bubbleSort(vector<int> &arr, int n) {
//     for(int i=1; i<n; i++){
//     bool swapped=false;
//         for(int j=0; j<n-i; j++){
//             if(arr[j]>arr[j+1]){
//                 swap(arr[j], arr[j+1]);
//                 swapped= true;
//             }
//         }
//         if(swapped==false){
//             break;
//         }
//     }
// }

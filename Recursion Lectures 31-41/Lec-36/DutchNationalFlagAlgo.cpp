#include <iostream>
using namespace std;

void partition(int* arr, int s, int e, int& pivotStart, int& pivotEnd){
    int pivot = arr[s];
    int pivotCount = 1;
    int lessCount = 0;
    int greaterCount = 0;

    for(int i = s + 1; i <= e; i++){
        if(arr[i] < pivot){
            lessCount++;
        }
        else if(arr[i] == pivot){
            pivotCount++;
        }
        else{
            greaterCount++;
        }
    }

    pivotStart = s + lessCount;
    pivotEnd = pivotStart + pivotCount - 1;

    swap(arr[s], arr[pivotStart]);

    int i = s, j = e;
    int k = s;

    while(k <= pivotEnd){
        if(arr[k] < pivot){
            swap(arr[i], arr[k]);
            i++;
            k++;
        }
        else if(arr[k] > pivot){
            swap(arr[j], arr[k]);
            j--;
        }
        else{
            k++;
        }
    }
}

void quickSort(int *arr, int s, int e){
    if(s >= e){
        return;
    }

    int pivotStart, pivotEnd;
    partition(arr, s, e, pivotStart, pivotEnd);

    quickSort(arr, s, pivotStart - 1);
    quickSort(arr, pivotEnd + 1, e);
}

int main(){
    int arr[] = {6, 6, -6, -2, -4, -6, 2, -6};
    int n = sizeof(arr) / sizeof(arr[0]);
    quickSort(arr, 0, n - 1);

    for(int i = 0; i < n; i++){
        cout << arr[i] << " ";
    }
    return 0;
}

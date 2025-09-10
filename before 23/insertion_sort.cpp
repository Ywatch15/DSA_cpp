#include <iostream>
using namespace std;

// void insertionSort(int arr[], int n) // declaring function insertionSort which takes an integer array and its size as input arguments.
// {
//     int i, key, j; // declaring integer variables i, key and j.

//     for (i = 1; i < n; i++) // loop through each element of the array starting from the second element (i=1)
//     {
//         key = arr[i]; // assigning the current element to the key variable
//         j = i - 1; // setting j to the index of the previous element


//         while (j >= 0 && arr[j] > key) // loop through each element from the current element to the beginning of the array and compare it with the key element
//         {
//             arr[j + 1] = arr[j]; // if the previous element is greater than the key element, move the previous element to the next index
//             j = j - 1; // move the index j one step back
//         }
//         arr[j + 1] = key; // insert the key element in the correct position in the sorted subarray
//     }
// }
void insertionSort(int arr[], int n) {
    for (int i = 1; i < n; i++) {
        int temp = arr[i];
        int j;
        for (j = i - 1; j >= 0 && arr[j] > temp; j--) {
            arr[j + 1] = arr[j];
        }
        arr[j + 1] = temp;
    }
}

int main()
{
    int arr[] = { 12, 11, 13, 5, 6 };
    int n = sizeof(arr) / sizeof(arr[0]);

    insertionSort(arr, n);

    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";

    return 0;
}

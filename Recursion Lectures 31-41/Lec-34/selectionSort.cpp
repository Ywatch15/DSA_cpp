#include <iostream>
using namespace std;
// Recursive function to find the minimum element in the array
int findMinIndex(int arr[], int start, int end) {
    int minIndex = start;
    for (int i = start + 1; i <= end; i++) {
        if (arr[i] < arr[minIndex])
            minIndex = i;
    }
    return minIndex;
}

// Recursive function to perform selection sort
void recursiveSelectionSort(int arr[], int start, int end) {
    // Base case: If the start index becomes greater than or equal to the end index, the array is sorted
    if (start >= end)
        return;

    // Find the minimum element in the unsorted portion
    int minIndex = findMinIndex(arr, start, end);

    // Swap the minimum element with the element at the start index
    if (minIndex != start)
        swap(arr[start], arr[minIndex]);

    // Recursively sort the rest of the array (excluding the first element)
    recursiveSelectionSort(arr, start + 1, end);
}

int main() {
    int arr[] = {64, 25, 12, 22, 11};
    int n = sizeof(arr) / sizeof(arr[0]);

    cout << "Original Array: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    recursiveSelectionSort(arr, 0, n - 1);

    cout << "Sorted Array: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}

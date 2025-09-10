#include <iostream>
#include <vector>

// Merge two sorted subarrays into a single sorted array and count inversions
long long mergeAndCountInversions(int arr[], int left, int mid, int right) {
    int n1 = mid - left + 1;    // Size of the left subarray
    int n2 = right - mid;       // Size of the right subarray

    // Temporary arrays to store the left and right subarrays
    std::vector<int> leftArr(n1);
    std::vector<int> rightArr(n2);

    // Copy data from the original array to the temporary arrays
    for (int i = 0; i < n1; i++)
        leftArr[i] = arr[left + i];
    for (int j = 0; j < n2; j++)
        rightArr[j] = arr[mid + 1 + j];

    long long inversionCount = 0; // Count of inversions
    int i = 0;    // Initial index of the left subarray
    int j = 0;    // Initial index of the right subarray
    int k = left; // Initial index of the merged array

    while (i < n1 && j < n2) {
        if (leftArr[i] <= rightArr[j]) {
            arr[k] = leftArr[i];
            i++;
        } else {
            arr[k] = rightArr[j];
            j++;
            // When an element from the right subarray is merged before an element from the left subarray,
            // all remaining elements in the left subarray form inversions with the current element from the right subarray.
            inversionCount += (n1 - i);
        }
        k++;
    }

    // Copy the remaining elements of leftArr[], if any
    while (i < n1) {
        arr[k] = leftArr[i];
        i++;
        k++;
    }

    // Copy the remaining elements of rightArr[], if any
    while (j < n2) {
        arr[k] = rightArr[j];
        j++;
        k++;
    }

    return inversionCount;
}

// Merge sort function that recursively divides, sorts, and counts inversions in the array
long long mergeSortAndCountInversions(int arr[], int left, int right) {
    long long inversionCount = 0; // Count of inversions

    if (left < right) {
        int mid = left + (right - left) / 2; // Find the middle index

        // Recursively sort and count inversions in the left and right halves
        inversionCount += mergeSortAndCountInversions(arr, left, mid);
        inversionCount += mergeSortAndCountInversions(arr, mid + 1, right);

        // Merge the two sorted halves and add the inversions from the merging step
        inversionCount += mergeAndCountInversions(arr, left, mid, right);
    }

    return inversionCount;
}

int main() {
    int arr[] = {4, 1, 3, 2};
    int n = sizeof(arr) / sizeof(arr[0]);

    std::cout << "Original Array: ";
    for (int i = 0; i < n; i++) {
        std::cout << arr[i] << " ";
    }
    std::cout << std::endl;

    long long inversionCount = mergeSortAndCountInversions(arr, 0, n - 1);

    std::cout << "Inversion Count: " << inversionCount << std::endl;

    return 0;
}

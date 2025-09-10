#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

// Function to heapify a subtree rooted at index i
void heapify(int arr[], int n, int i) {
    int index = i;
    int left = 2 * i; // left child index (1-based)
    int right = 2 * i + 1; // right child index (1-based)
    int smallest = index;

    // If left child is smaller than root
    if (left <= n && arr[left] < arr[smallest]) {
        smallest = left;
    }

    // If right child is smaller than smallest so far
    if (right <= n && arr[right] < arr[smallest]) {
        smallest = right;
    }

    // If smallest is not root
    if (smallest != index) {
        swap(arr[smallest], arr[index]);

        // Recursively heapify the affected subtree
        heapify(arr, n, smallest);
    }
}

// Function to build a min-heap from the array
void buildHeap(int arr[], int n) {
    // Start heapifying from the last non-leaf node
    for (int i = n / 2; i >= 1; i--) {
        heapify(arr, n, i);
    }
}

// Function to perform heap sort
void heapSort(int arr[], int n) {
    // Build a min-heap from the array
    buildHeap(arr, n);

    // One by one extract elements from heap
    for (int i = n; i >= 1; i--) {
        // Move current root to end
        swap(arr[1], arr[i]);

        // Call heapify on the reduced heap
        heapify(arr, i - 1, 1);
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    int arr[] = {-1, 4, 10, 3, 5, 1}; // -1 is a placeholder for 1-based indexing
    int n = sizeof(arr) / sizeof(arr[0]) - 1;

    heapSort(arr, n);

    cout << "Sorted array: ";
    for (int i = 1; i <= n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}
#include <iostream>
#include <vector>
#include <algorithm>

#define ll long long
#define vi vector<int>
#define pii pair<int, int>

using namespace std;

class Heap {
public:
    int arr[101];
    int size;

    Heap() {
        size = 0;
    }

    // Function to heapify a subtree rooted at index i
    void heapify(int arr[], int n, int i) {
        int index = i;
        int left = 2 * i; // left child index (1-based)
        int right = 2 * i + 1; // right child index (1-based)
        int largest = index;

        // If left child is larger than root
        if (left <= n && arr[left] > arr[largest]) {
            largest = left;
        }

        // If right child is larger than largest so far
        if (right <= n && arr[right] > arr[largest]) {
            largest = right;
        }

        // If largest is not root
        if (largest != index) {
            swap(arr[largest], arr[index]);

            // Recursively heapify the affected subtree
            heapify(arr, n, largest);
        }
    }

    // Function to build a max-heap from the array
    void buildHeap(int arr[], int n) {
        // Start heapifying from the last non-leaf node
        for (int i = n / 2; i >= 1; i--) {
            heapify(arr, n, i);
        }
    }

    // Function to perform heap sort
    void heapSort(int arr[], int n) {
        buildHeap(arr, n); // First, build a max-heap

        // One by one extract elements from heap
        while (n > 1) {
            // Move the current root to the end
            swap(arr[1], arr[n]);
            n--; // Reduce the size of the heap

            // Heapify the root element again to maintain the heap property
            heapify(arr, n, 1);
        }
    }
};

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    // 1-based index array (arr[0] will be unused)
    int arr[] = { -1, 23, 21, 30, 8, 51, 9, 70 }; // -1 is a dummy element
    int n = sizeof(arr) / sizeof(arr[0]) - 1; // Adjust size to ignore dummy element

    Heap h;
    h.heapSort(arr, n);

    // Print the sorted array
    cout << "Sorted array is: ";
    for (int i = 1; i <= n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}

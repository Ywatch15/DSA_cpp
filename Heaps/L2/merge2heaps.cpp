#include <iostream>
#include <vector>
using namespace std;

class Heap {
public:
    // Function to heapify a subtree rooted at index i (1-based indexing)
    void heapify(vector<int>& arr, int n, int i) {
        int index = i;
        int left = 2 * i; // left child (1-based indexing)
        int right = 2 * i + 1; // right child (1-based indexing)
        int largest = index;

        // If left child is larger than root
        if (left <= n && arr[left] > arr[largest])
            largest = left;

        // If right child is larger than largest so far
        if (right <= n && arr[right] > arr[largest])
            largest = right;

        // If largest is not root
        if (largest != index) {
            swap(arr[index], arr[largest]);
            heapify(arr, n, largest); // Recursively heapify the affected subtree
        }
    }

    // Function to build a max-heap from a given array
    void buildHeap(vector<int>& arr, int n) {
        // Start heapifying from the last non-leaf node
        for (int i = n / 2; i >= 1; i--) {
            heapify(arr, n, i);
        }
    }

    // Function to merge two heaps
    vector<int> mergeHeaps(vector<int>& heap1, vector<int>& heap2) {
        // Combine both heaps into one (using 1-based indexing)
        vector<int> mergedHeap = {-1}; // Dummy element to keep 1-based indexing

        // Add all elements of heap1 (skipping dummy element)
        mergedHeap.insert(mergedHeap.end(), heap1.begin() + 1, heap1.end());
        // Add all elements of heap2 (skipping dummy element)
        mergedHeap.insert(mergedHeap.end(), heap2.begin() + 1, heap2.end());

        int n = mergedHeap.size() - 1; // Effective size of the heap

        // Build the heap from the combined array
        buildHeap(mergedHeap, n);

        return mergedHeap;
    }
};

int main() {
    // Example heaps using 1-based indexing (heap[0] is a dummy element)
    vector<int> heap1 = {-1, 40, 35, 30, 15, 10}; // Max-heap of size 5
    vector<int> heap2 = {-1, 50, 45, 20, 35};     // Max-heap of size 4

    Heap h;
    vector<int> mergedHeap = h.mergeHeaps(heap1, heap2);

    // Output the merged heap
    cout << "Merged Heap: ";
    for (int i = 1; i < mergedHeap.size(); i++) {
        cout << mergedHeap[i] << " ";
    }
    cout << endl;

    return 0;
}

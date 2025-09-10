#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

class Heap {
private:
    vector<int> heap;

    // Function to heapify a subtree rooted at index i (0-based)
    void heapify(int n, int i) {
        int index = i;
        int left = 2 * i + 1; // left child (0-based)
        int right = 2 * i + 2; // right child (0-based)
        int largest = index;

        // If left child is larger than root
        if (left < n && heap[left] > heap[largest])
            largest = left;

        // If right child is larger than largest so far
        if (right < n && heap[right] > heap[largest])
            largest = right;

        // If largest is not root
        if (largest != index) {
            swap(heap[index], heap[largest]);

            // Recursively heapify the affected subtree
            heapify(n, largest);
        }
    }

public:
    // Constructor to initialize heap with the provided array
    Heap(vector<int>& arr) {
        heap = arr;
    }

    // Function to build a Max-Heap from the array (0-based)
    void buildHeap() {
        int n = heap.size();
        // Index of the last non-leaf node
        int startIdx = (n / 2) - 1;

        // Perform reverse level order traversal from last non-leaf node
        // and heapify each node
        for (int i = startIdx; i >= 0; i--) {
            heapify(n, i);
        }
    }

    // Function to print the heap
    void printHeap() {
        for (int i = 0; i < heap.size(); ++i)
            cout << heap[i] << " ";
        cout << "\n";
    }

    // Getter for accessing the underlying heap array
    vector<int> getHeap() {
        return heap;
    }
};

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    // Sample array to be converted into a heap
    vector<int> arr = {4, 10, 3, 5, 1};

    // Create a heap object
    Heap h(arr);

    // Build the max-heap
    h.buildHeap();

    // Print the heap
    cout << "Heap array: ";
    h.printHeap();

    return 0;
}

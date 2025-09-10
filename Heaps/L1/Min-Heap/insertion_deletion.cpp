#include <iostream>
#include <vector>
#include <algorithm>

#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define sz(x) (int)(x).size()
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

    void insert(int val) {
        // Insert at the end
        size = size + 1;
        int idx = size;
        arr[idx] = val;

        // Place this val at its correct position
        while (idx > 1) {
            int parentIdx = idx / 2;

            if (arr[parentIdx] > arr[idx]) {
                swap(arr[parentIdx], arr[idx]);
                idx = parentIdx;
            } else {
                break;
            }
        }
    }

    void heapifyDown(int idx) {
        int smallest = idx;
        int left = 2 * idx;
        int right = 2 * idx + 1;

        if (left <= size && arr[left] < arr[smallest]) {
            smallest = left;
        }

        if (right <= size && arr[right] < arr[smallest]) {
            smallest = right;
        }

        if (smallest != idx) {
            swap(arr[idx], arr[smallest]);
            heapifyDown(smallest);
        }
    }

    void deleteMin() {
        if (size == 0) {
            cout << "Heap is empty" << endl;
            return;
        }

        // Replace root with the last element
        arr[1] = arr[size];
        size--;

        // Heapify down from the root
        heapifyDown(1);
    }

    void printHeap() {
        for (int i = 1; i <= size; i++) {
            cout << arr[i] << " ";
        }
        cout << endl;
    }
};

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    Heap h;
    h.insert(5);
    h.insert(3);
    h.insert(8);
    h.insert(2);
    h.insert(1);

    cout << "Heap elements: ";
    h.printHeap();

    h.deleteMin();
    cout << "Heap after deleting minimum element: ";
    h.printHeap();

    return 0;
}
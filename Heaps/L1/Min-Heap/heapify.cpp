#include <iostream>
#include <vector>
#include <algorithm>
#include <map>
#include <set>
#include <unordered_map>
#include <unordered_set>
#include <queue>
#include <stack>
#include <deque>
#include <list>
#include <array>
#include <bitset>
#include <cmath>
#include <complex>
#include <functional>
#include <iterator>
#include <limits>
#include <numeric>
#include <random>
#include <ratio>
#include <regex>
#include <stdexcept>
#include <tuple>
#include <typeinfo>
#include <utility>
#include <valarray>
#include <fstream>
#include <iomanip>
#include <ios>
#include <istream>
#include <ostream>
#include <sstream>
#include <streambuf>
#include <cassert>
#include <cctype>
#include <cerrno>
#include <cfenv>
#include <cfloat>

using namespace std;

class MinHeap {
public:
    vector<int> heap;

    MinHeap() {}

    void insert(int val) {
        heap.push_back(val);
        int idx = heap.size() - 1;
        heapifyUp(idx);
    }

    void deleteMin() {
        if (heap.size() == 0) {
            cout << "Heap is empty" << endl;
            return;
        }

        heap[0] = heap.back();
        heap.pop_back();
        heapifyDown(0);
    }

    void buildHeap(vector<int>& arr) {
        heap = arr;
        int n = heap.size();
        for (int i = n / 2 - 1; i >= 0; i--) {
            heapifyDown(i);
        }
    }

    void printHeap() {
        for (int i : heap) {
            cout << i << " ";
        }
        cout << endl;
    }

private:
    void heapifyUp(int idx) {
        while (idx > 0 && heap[parent(idx)] > heap[idx]) {
            swap(heap[parent(idx)], heap[idx]);
            idx = parent(idx);
        }
    }

    void heapifyDown(int idx) {
        int smallest = idx;
        int left = leftChild(idx);
        int right = rightChild(idx);

        if (left < heap.size() && heap[left] < heap[smallest]) {
            smallest = left;
        }

        if (right < heap.size() && heap[right] < heap[smallest]) {
            smallest = right;
        }

        if (smallest != idx) {
            swap(heap[idx], heap[smallest]);
            heapifyDown(smallest);
        }
    }

    int parent(int i) { return (i - 1) / 2; }
    int leftChild(int i) { return 2 * i + 1; }
    int rightChild(int i) { return 2 * i + 2; }
};

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    MinHeap h;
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

    vector<int> arr = {4, 10, 3, 5, 1};
    h.buildHeap(arr);
    cout << "Heap built from array: ";
    h.printHeap();

    return 0;
}
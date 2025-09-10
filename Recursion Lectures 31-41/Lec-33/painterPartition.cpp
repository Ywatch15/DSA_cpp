#include<iostream>
#include<algorithm>
using namespace std;

int isFeasible(int boards[], int n, int limit, int painters, int current_board) {
    if (current_board == n)
        return painters <= 1;
    
    int sum = 0;
    for (int i = current_board; i < n; i++) {
        sum += boards[i];
        if (sum > limit) {
            return isFeasible(boards, n, limit, painters - 1, i);
        }
    }
    return true;
}

int paintersPartitionRecursive(int boards[], int n, int m, int low, int high) {
    if (low > high)
        return low;

    int mid = low + (high - low) / 2;

    if (isFeasible(boards, n, mid, m, 0)) {
        return paintersPartitionRecursive(boards, n, m, low, mid - 1);
    } else {
        return paintersPartitionRecursive(boards, n, m, mid + 1, high);
    }
}

int paintersPartition(int boards[], int n, int m) {
    int totalLength = 0;
    int k = 0;
    for (int i = 0; i < n; i++) {
        k = max(k, boards[i]);
        totalLength += boards[i];
    }

    return paintersPartitionRecursive(boards, n, m, k, totalLength);
}

int main() {
    int arr[] = { 20, 30, 40, 50 };
    int n = 4;
    int m = 2;
    cout << "Minimum time to paint the boards is " << paintersPartition(arr, n, m) << endl;
    return 0;
}

#include <iostream>
#include <algorithm>
#include <vector>

using namespace std;

// Function to count the number of factors of a given number
int countFactors(int n) {
    int count = 0;
    for (int i = 1; i <= n; i++) {
        if (n % i == 0) {
            count++;
        }
    }
    return count;
}

// Function to compare two numbers based on their number of factors
bool compare(int a, int b) {
    return countFactors(a) < countFactors(b);
}

int main() {
    int n;
    cout << "Enter the size of the array: ";
    cin >> n;

    int arr[n];
    cout << "Enter the elements of the array: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    // Sort the array based on the number of factors of each element
    sort(arr, arr + n, compare);

    cout << "The sorted array based on the number of factors of each element is: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    return 0;
}

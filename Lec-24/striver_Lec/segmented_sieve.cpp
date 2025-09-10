// The segmented sieve is an optimized version of the Sieve of Eratosthenes that allows finding prime numbers within a large range efficiently, even if the range is too large to fit in memory.

// The segmented sieve divides the range into smaller segments and applies the traditional sieve algorithm to each segment separately. By doing so, it avoids storing the entire range in memory, making it more memory-efficient.

// Here's how the segmented sieve works:

// Choose a segment size sqrt(n) or any other appropriate size for your specific requirements.

// Create a boolean array of size segment_size and initialize all elements as true. This array will serve as a flag to mark numbers as prime or composite within the segment.

// Iterate through all prime numbers up to the square root of n using the regular sieve algorithm. For each prime number p:

// Find the first multiple of p within the current segment and mark it as false.
// Continue marking multiples of p as false within the segment until reaching the end of the segment.
// Repeat step 3 for each segment within the given range.

// After the segmented sieve completes, you will have the prime numbers within the range.

#include<iostream>
#include <vector>
#include <cmath>
using namespace std;
vector<int> segmentedSieve(int n) {
    const int segment_size = sqrt(n) + 1;
    vector<bool> isPrime(segment_size, true);
    vector<int> primes;

    // Generate primes up to sqrt(n)
    for (int p = 2; p * p <= segment_size; p++) {
        if (isPrime[p]) {
            for (int i = p * p; i <= segment_size; i += p) {
                isPrime[i] = false;
            }
        }
    }

    // Collect prime numbers within the range
    for (int p = 2; p <= segment_size; p++) {
        if (isPrime[p]) {
            primes.push_back(p);
        }
    }

    vector<int> result;

    // Iterate through segments
    for (int low = segment_size; low <= n; low += segment_size) {
        int high = min(low + segment_size - 1, n);
        vector<bool> segment(high - low + 1, true);

        // Mark multiples of primes within the current segment
        for (int p : primes) {
            int start = (low / p) * p;
            if (start < low) {
                start += p;
            }
            for (int i = start; i <= high; i += p) {
                segment[i - low] = false;
            }
        }

        // Collect prime numbers within the segment
        for (int i = low; i <= high; i++) {
            if (segment[i - low]) {
                result.push_back(i);
            }
        }
    }

    return result;
}


// This implementation returns a vector containing all prime numbers up to the given limit n, using the segmented sieve algorithm. The prime numbers are found within smaller segments, and the result is collected and returned as a vector.

// The segmented sieve is an efficient way to find prime numbers within a large range while conserving memory. By dividing the range into smaller segments, it avoids storing the entire range in memory and still achieves good performance.


// #include <iostream>
// #include <vector>
// #include <cmath>
// using namespace std;

// int N = 1000000;
// bool sieve[1000001];

// void createSieve() {
//     for (int i = 2; i <= N; i++) {
//         sieve[i] = true;
//     }

//     for (int i = 2; i * i <= N; i++) {
//         if (sieve[i] == true) {
//             for (int j = i * i; j <= N; j++) {
//                 sieve[j] = false;
//             }
//         }
//     }
// }

// vector<int> generatePrimes(int n) {
//     vector<int> ds;
//     for (int i = 2; i <= n; i++) {
//         if (sieve[i] == true) {
//             ds.push_back(i);
//         }
//     }
//     return ds;
// }

// int main() {
//     createSieve();
//     int t;
//     cin >> t;

//     while (t--) {
//         int left;  // left limiter
//         int right; // right limiter
//         cin >> left >> right;

//         // step 1: generate all primes till sqrt(right)
//         vector<int> primes = generatePrimes(sqrt(right) + 1);

//         /* step 2: create dummy array of size (right - left + 1) and make everyone as 1 */
//         int dummy[right - left + 1];
//         for (int i = 0; i < right - left + 1; i++) {
//             dummy[i] = 1;
//         }

//         // step 3: for all prime number mark its multiples as false
//         for (auto pr : primes) {
//             int firstMultiple = (left / pr) * pr;
//             if (firstMultiple < left) firstMultiple += pr;
//             for (int j = max(firstMultiple, pr * pr); j <= right; j += pr) {
//                 dummy[j - left] = 0;
//             }
//         }

//         // step 4: get all the primes
//         for (int i = left; i <= right; i++) {
//             if (dummy[i - left] == 0) {
//                 cout << i << " ";
//             }
//         }
//         cout << endl;
//     }
//     return 0;
// }

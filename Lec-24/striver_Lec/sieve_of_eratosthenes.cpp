// The Sieve of Eratosthenes is an ancient algorithm used to find all prime numbers up to a given limit. It eliminates multiples of each prime number starting from 2, iteratively marking them as composite (non-prime) numbers, until it reaches the square root of the limit.

// Here's how the algorithm works:

// Create a boolean array of size n+1 and initialize all elements as true. This array will serve as a flag to mark numbers as prime or composite.

// Start with the first prime number, 2, and iterate up to the square root of n:

// If a number is marked as true (prime), iterate through its multiples starting from its square (since smaller multiples would have already been marked as composite by previous iterations) and mark them as false.
// After the algorithm completes, the numbers that are still marked as true in the boolean array are prime numbers.


// #include <vector>

// std::vector<int> sieveOfEratosthenes(int n) {
//     std::vector<bool> isPrime(n+1, true);
//     std::vector<int> primes;

//     // Mark 0 and 1 as non-prime
//     isPrime[0] = isPrime[1] = false;

//     for (int p = 2; p * p <= n; p++) {
//         if (isPrime[p]) {
//             // Mark multiples of p as non-prime
//             for (int i = p * p; i <= n; i += p) {
//                 isPrime[i] = false;
//             }
//         }
//     }

//     // Collect prime numbers
//     for (int p = 2; p <= n; p++) {
//         if (isPrime[p]) {
//             primes.push_back(p);
//         }
//     }

//     return primes;
// }


// This implementation returns a vector containing all prime numbers up to the given limit n. You can call the sieveOfEratosthenes function and pass the desired limit to obtain the prime numbers.

// Note that the time complexity of the Sieve of Eratosthenes algorithm is approximately O(n log log n), making it an efficient method for finding prime numbers within a range.



#include<bits/stdc++.h>
using namespace std;

int N = 1000000;
bool sieve[1000001];
void createSieve(){
    for(int i=2; i<=N; i++){
        sieve[i] = true;
    }
// to remove the multiples of certain prime number that comes back again as the multiple of another number
    for(int i=2; i*i<=N; i++){
        if(sieve[i] == true){
            for(int j = i*i; j<=N ; j+=i){
                sieve[j] = false;
            }
        }
    }
}



int main(){
    createSieve();
    int t;
    cin>>t;

    while(t--){
        int n;
        cin>>n;

        if(sieve[n] == true){
            cout<<"Yes ";
        }else{
            cout<<"No ";
        }
    }
    return 0;
}
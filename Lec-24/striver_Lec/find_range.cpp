// *********************  u r given a number n from 1 - 10^6, now you need to find how many numbers in the range(1-10^6) have minimum prime factors as n. ***************************


#include <bits/stdc++.h>
using namespace std;

int N = 1000000; // Set the upper limit to the 5 millionth prime number
int sieve[1000001];
// This section declares an integer variable N and sets it to 1,000,000. It represents the upper limit for generating prime numbers.
// An integer array sieve of size 1,000,001 is declared to store the count of prime factors for each number. The index of the array represents the number, and the value at that index represents the count of prime factors for that number.

void createSieve(){
    for(int i=2; i<=N; i++){
        sieve[i] = 1;
    }
    // The createSieve() function initializes the sieve array. It assigns a value of 1 to each element of the array initially.

    for(int i=2; i*i<=N; i++){
        if(sieve[i] == 1){
            for(int j = i*i; j<=N ; j+=i){
                if(sieve[j] != 0){
                    sieve[i]++;
                    sieve[j] = 0;
                }
            }
        }
    }
}
// }This section implements the Sieve of Eratosthenes algorithm to find the count of prime factors for each number in the range from 2 to N.
// The outer loop iterates from 2 to the square root of N. It checks if the current number, i, is a prime number by verifying that the value in the sieve array at index i is 1.
// If i is a prime number, the inner loop iterates from i*i (first multiple of i) up to N, incrementing by i in each iteration. It marks these multiples as non-prime by setting their values in the sieve array to 0 and increments the count of prime factors for the prime number i by 1.


int main() {
    createSieve();

    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        cout<<sieve[n]<<endl;
    }
    return 0;
}

// The createSieve() function is called to generate the sieve array, which calculates the count of prime factors for each number up to N.
// The program then takes an integer input t from the user, representing the number of test cases to follow.
// The program enters a loop and for each test case, it takes an integer input n. It then prints the value of sieve[n], which represents the count of prime factors for the number n.
// Overall, the code generates the sieve array using the Sieve of Eratosthenes algorithm and calculates the count of prime factors for each number up to N. It then provides the count of prime factors for the given input numbers.
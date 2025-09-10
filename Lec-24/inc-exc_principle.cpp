// The inclusion-exclusion principle is a fundamental concept in combinatorics and set theory. It provides a way to count the number of elements in the union or intersection of multiple sets.

// The principle states that to count the total number of elements in the union of several sets, we need to take into account the elements in each individual set, subtract the elements in the intersections of pairs of sets, add back the elements in the intersections of triples of sets, and so on. By following this alternating addition and subtraction pattern, we can accurately count the elements in the union.

// Here's an example code that demonstrates the inclusion-exclusion principle to calculate the number of integers between 1 and n (inclusive) that are divisible by any of the given numbers:

#include <iostream>
#include <vector>

using namespace std;

// Function to calculate the number of integers divisible by any of the given numbers
int countDivisibleNumbers(int n, const vector<int>& divisors) {
    int result = 0;
    int m = divisors.size();
    int subsets = 1 << m;

    for (int i = 1; i < subsets; i++) {
        int sign = (__builtin_popcount(i) % 2 == 1) ? 1 : -1;
        int lcm = 1;

        for (int j = 0; j < m; j++) {
            if (i & (1 << j)) {
                lcm = lcm / __gcd(lcm, divisors[j]) * divisors[j];
            }
        }

        result += sign * (n / lcm);
    }

    return result;
}

int main() {
    int n;
    cout << "Enter the value of n: ";
    cin >> n;

    int m;
    cout << "Enter the number of divisors: ";
    cin >> m;

    vector<int> divisors(m);
    cout << "Enter the divisors: ";
    for (int i = 0; i < m; i++) {
        cin >> divisors[i];
    }

    int result = countDivisibleNumbers(n, divisors);
    cout << "Number of integers divisible by any of the divisors: " << result << endl;

    return 0;
}
// In this code, the countDivisibleNumbers function uses the inclusion-exclusion principle to count the number of integers between 1 and n (inclusive) that are divisible by any of the given divisors.

// The function iterates over all non-empty subsets of the divisors using a binary mask. For each subset, it calculates the least common multiple (LCM) of the divisors in the subset. The LCM is computed by dividing the product of the divisors by their greatest common divisor (GCD).

// The function adds or subtracts the count of numbers divisible by the LCM to the result based on the sign determined by the parity of the number of divisors in the subset.

// In the main function, the user is prompted to enter the value of n, the number of divisors m, and the divisors themselves. The countDivisibleNumbers function is called with the given inputs, and the resulting count is printed.

// For example, if you enter n = 20, m = 2, and divisors = {3, 5}, the program will calculate the number of integers between 1 and 20 (inclusive) that are divisible by either 3 or 5. The result will be 8, as the divisors 3 and 5 have an inclusion-exclusion count of 8 in the given range.

// The inclusion-exclusion principle is a powerful tool in counting problems and can be applied to various scenarios involving set operations, probability, and combinatorics.
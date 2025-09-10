// Catalan numbers are a sequence of natural numbers that have various combinatorial interpretations. They are named after the Belgian mathematician Eugène Charles Catalan, who introduced them in the mid-19th century. Catalan numbers often appear in counting problems involving various combinatorial structures, such as parentheses expressions, binary trees, polygon triangulations, and more.

// The formula for calculating the nth Catalan number, C(n), is given by the following recurrence relation:

// C(n) = (2n)! / ((n+1)! * n!)

// Here's an example code that calculates the nth Catalan number using dynamic programming:


#include <iostream>
#include <vector>

using namespace std;

// Function to calculate the nth Catalan number
unsigned long long calculateCatalan(int n) {
    vector<unsigned long long> catalan(n + 1, 0);
    catalan[0] = 1;

    for (int i = 1; i <= n; i++) {
        for (int j = 0; j < i; j++) {
            catalan[i] += catalan[j] * catalan[i - j - 1];
        }
    }

    return catalan[n];
}

int main() {
    int n;
    cout << "Enter the value of n: ";
    cin >> n;

    unsigned long long result = calculateCatalan(n);
    cout << "Catalan number C(" << n << ") = " << result << endl;

    return 0;
}
// In this code, the calculateCatalan function uses dynamic programming to calculate the nth Catalan number. It uses a vector catalan of size n+1 to store previously calculated Catalan numbers.

// The outer loop iterates from 1 to n, and the inner loop calculates the value of catalan[i] by summing up the products of previously calculated Catalan numbers catalan[j] and catalan[i - j - 1]. The catalan[i - j - 1] corresponds to the number of valid Catalan structures on the right side, while catalan[j] corresponds to the number of valid Catalan structures on the left side.

// In the main function, the user is prompted to enter the value of n, and the calculateCatalan function is called with n as the argument. The resulting Catalan number is then printed.

// For example, if you enter n = 5, the program will calculate the 5th Catalan number, C(5), which is 42.

// Catalan numbers have numerous applications in combinatorics and are used to solve problems related to counting and arranging various structures in mathematics and computer science.

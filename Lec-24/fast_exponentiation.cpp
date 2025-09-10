#include <iostream>

using namespace std;

// Function to calculate (x^n) % m using fast exponentiation
int modularExponentiation(int x, int n, int m) {
    if (n == 0) {
        return 1;
    }

    long long result = 1;
    long long base = x % m;

    while (n > 0) {
        if (n & 1) {  // If the current bit of n is set (odd power)
            result = (result * base) % m;
        }

        base = (base * base) % m;  // Square the base
        n >>= 1;                  // Right shift n to process the next bit
    }

    return result;
}

int main() {
    int x, n, m;
    cout << "Enter the base (x): ";
    cin >> x;
    cout << "Enter the exponent (n): ";
    cin >> n;
    cout << "Enter the modulus (m): ";
    cin >> m;

    int result = modularExponentiation(x, n, m);
    cout << "(" << x << "^" << n << ") % " << m << " = " << result << endl;

    return 0;
}



// In this program, the modularExponentiation function calculates (x^n) % m using the fast exponentiation algorithm. It takes three parameters: x (the base), n (the exponent), and m (the modulus). The function iterates through the binary bits of the exponent and performs the necessary calculations using modular arithmetic to prevent overflow.

// In the main function, the user is prompted to enter the values of x, n, and m. The program then calls the modularExponentiation function and prints the result.

// Note: The program uses long long for intermediate calculations to handle larger numbers and prevent overflow.

#include <bits/stdc++.h>
using namespace std;

/*
    Q3. COUNT GOOD NUMBERS

    ORIGINAL QUESTION:

    A password of length n is called Good if:

    1. Digits at even indices are even numbers:
       0, 2, 4, 6, 8.

    2. Digits at odd indices are prime digits:
       2, 3, 5, 7.

    Count the total number of good passwords
    of length n.

    Return the answer modulo 10^9 + 7.

    APPROACH:
    Mathematics + Recursive Binary Exponentiation

    1. Even positions have 5 choices.
    2. Odd positions have 4 choices.
    3. Calculate the number of even and odd positions.
    4. Use recursive power function to calculate
       large powers efficiently.
    5. Multiply both results and take modulo.
*/

const long long MOD = 1000000007;

// Recursive function to calculate x^n % MOD
long long power(long long x, long long n) {

    // Base condition
    if (n == 0) {
        return 1;
    }

    // Calculate power for half of n
    long long temp = power(x, n / 2);

    // Square the result
    temp = (temp * temp) % MOD;

    // If n is odd, multiply by x once more
    if (n % 2 == 1) {
        temp = (temp * x) % MOD;
    }

    return temp;
}

// Function to count good numbers
long long countGoodNumbers(long long n) {

    // Number of even positions
    long long even = (n + 1) / 2;

    // Number of odd positions
    long long odd = n / 2;

    // 5 choices for even positions
    long long evenWays = power(5, even);

    // 4 choices for odd positions
    long long oddWays = power(4, odd);

    // Multiply both possibilities
    long long ans = (evenWays * oddWays) % MOD;

    return ans;
}

int main() {

    long long n;

    // Take input
    cin >> n;

    // Calculate and print answer
    cout << countGoodNumbers(n) << endl;

    return 0;
}

/*
    SAMPLE INPUT 1:
    1

    SAMPLE OUTPUT 1:
    5

    SAMPLE INPUT 2:
    4

    SAMPLE OUTPUT 2:
    400

    VS CODE TERMINAL:

    1. Save as main.cpp

    2. Compile:
       g++ -std=c++17 main.cpp -o main

    3. Run:
       .\main.exe

    4. Enter:
       4

    OUTPUT:
       400

    TIME COMPLEXITY: O(log N)
    SPACE COMPLEXITY: O(log N)

    Recursive calls use O(log N) stack space.
*/

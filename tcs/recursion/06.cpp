#include <bits/stdc++.h>
using namespace std;

/*
    Q3. COUNT GOOD NUMBERS

    APPROACH:
    Mathematics + Recursive Binary Exponentiation

    1. Even indices have 5 choices.
    2. Odd indices have 4 choices.
    3. Count even and odd positions.
    4. Calculate 5^even and 4^odd.
    5. Multiply both results.
*/

// Modulo value given in the question
const long long MOD = 1000000007;


// Function to calculate x^n using recursion
long long power(long long x, long long n) {

    // Base condition
    if (n == 0) {
        return 1;
    }

    // Calculate power for half of n
    long long temp = power(x, n / 2);

    // Multiply the result by itself
    temp = (temp * temp) % MOD;

    // If n is odd, multiply by x once more
    if (n % 2 == 1) {
        temp = (temp * x) % MOD;
    }

    return temp;
}


// Function to count good numbers
long long countGoodNumbers(long long n) {

    // Count even index positions
    long long even = (n + 1) / 2;

    // Count odd index positions
    long long odd = n / 2;

    // Every even position has 5 choices
    long long evenWays = power(5, even);

    // Every odd position has 4 choices
    long long oddWays = power(4, odd);

    // Multiply both possibilities
    long long ans = (evenWays * oddWays) % MOD;

    return ans;
}


int main() {

    long long n;

    // Take password length as input
    cin >> n;

    // Calculate and print the answer
    cout << countGoodNumbers(n) << endl;

    return 0;
}
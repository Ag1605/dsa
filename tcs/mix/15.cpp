
/*
PROBLEM: Sum of the Nth Prime and the Next Two Primes

Given two integers N and S.

1. Start searching for prime numbers from S (inclusive).
2. Count prime numbers until the Nth prime is found.
3. Find the next two consecutive prime numbers.
4. Print the sum of these three primes.

INPUT:
10
7

OUTPUT:
131
*/

#include <bits/stdc++.h>
using namespace std;

// Function to check whether a number is prime
bool isPrime(long long num) {

    // Numbers less than 2 are not prime
    if (num < 2) {
        return false;
    }

    // Check divisibility up to square root
    for (long long i = 2; i * i <= num; i++) {

        if (num % i == 0) {
            return false;
        }
    }

    return true;
}

int main() {

    int n;
    long long s;

    // Take N and S as input
    cin >> n >> s;

    // Store prime numbers
    vector<long long> primes;

    // Start searching from S
    long long num = s;

    // Find N + 2 consecutive primes
    while (primes.size() < n + 2) {

        // Check whether current number is prime
        if (isPrime(num)) {

            primes.push_back(num);
        }

        // Move to next number
        num++;
    }

    // Calculate sum of Nth prime and next two primes
    long long sum = primes[n - 1]
                  + primes[n]
                  + primes[n + 1];

    // Print final answer
    cout << sum << endl;

    return 0;
}

/*
TIME COMPLEXITY: O(R * sqrt(R))
SPACE COMPLEXITY: O(N)

R = Largest number checked.
*/

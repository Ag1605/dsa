
#include <bits/stdc++.h>
using namespace std;

/*
    ORIGINAL QUESTION:

    In the Temple of Numbers, a sacred integer n is
    declared "Pure" only if it has exactly two divisors
    — 1 and itself.

    The priests must verify whether n is pure.

    Return:
    1 if prime.
    0 otherwise.

    Efficiency is critical — the temple forbids
    checking beyond sqrt(n).

    Example:

    Input:
    n = 5

    Output:
    1

    Explanation:
    5 has exactly two divisors: 1 and 5.
    Therefore, 5 is a prime number.
*/


int main() {

    // STEP 1: Declare a variable to store the number
    int n;

    // STEP 2: Take input from the user
    cin >> n;


    // STEP 3: Numbers less than or equal to 1
    // are not prime numbers
    if (n <= 1) {

        cout << 0 << endl;

        return 0;
    }


    // STEP 4: Assume the number is prime initially
    bool isPrime = true;


    // STEP 5: Check divisors starting from 2
    // We only need to check up to sqrt(n)
    // i * i <= n is equivalent to i <= sqrt(n)

    for (int i = 2; i * i <= n; i++) {

        // STEP 6: Check whether n is divisible by i
        if (n % i == 0) {

            // A divisor other than 1 and itself exists
            // Therefore, the number is not prime

            isPrime = false;

            break;
        }
    }


    // STEP 7: Print the final answer
    if (isPrime) {

        cout << 1 << endl;

    }
    else {

        cout << 0 << endl;

    }


    return 0;
}


/*
    HOW TO TAKE INPUT IN VS CODE TERMINAL:

    SAMPLE INPUT:

    5

    SAMPLE OUTPUT:

    1


    HOW TO RUN IN VS CODE TERMINAL:

    1. Save the file as main.cpp

    2. Open VS Code Terminal.

    3. Compile the program:

       g++ main.cpp -o main

    4. Run the program:

       .\main

    5. Enter the input:

       5

    6. Press Enter.

    OUTPUT:

       1


    FOR LINUX OR MAC:

       ./main


    IMPORTANT:
    cin >> n reads the integer from the terminal.
    The program prints 1 for prime and 0 for non-prime.
*/

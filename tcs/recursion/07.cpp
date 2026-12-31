
#include <bits/stdc++.h>
using namespace std;

/*
    Q16. RABBIT POPULATION - FIBONACCI SERIES

    ORIGINAL QUESTION:

    In the kingdom of Rabbitoria, the number of rabbits
    born every month follows a magical pattern:

    1. The first month has 0 rabbits.
    2. The second month has 1 rabbit.
    3. Every next month has rabbits equal to the
       sum of the previous two months.

    Calculate the rabbit count for month n.

    APPROACH:
    Recursion

    1. If n == 1, return 0.
    2. If n == 2, return 1.
    3. Otherwise, return the sum of the previous
       two months using recursion.
*/

// Recursive function
int fibonacci(int n) {

    // Base condition 1
    if (n == 1) {
        return 0;
    }

    // Base condition 2
    if (n == 2) {
        return 1;
    }

    // Recursive call
    return fibonacci(n - 1) + fibonacci(n - 2);
}

int main() {

    int n;

    // Take month number as input
    cin >> n;

    // Calculate rabbit count
    cout << fibonacci(n);

    return 0;
}

/*
    SAMPLE INPUT:
    7

    SAMPLE OUTPUT:
    8

    VS CODE TERMINAL:

    1. Save as main.cpp

    2. Compile:
       g++ -std=c++17 main.cpp -o main

    3. Run:
       .\main.exe

    4. Enter:
       7

    TIME COMPLEXITY:
    O(2^N) approximately for basic recursion.

    SPACE COMPLEXITY:
    O(N) recursion stack.
*/

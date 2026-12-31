
#include <bits/stdc++.h>
using namespace std;

/*
    Q. COUNT TOTAL HANDSHAKES

    ORIGINAL QUESTION:

    A meeting happened in a room with N people.

    Every person shakes hands with every other person
    exactly once.

    Calculate the total number of handshakes.

    APPROACH: MATHEMATICAL FORMULA

    Total handshakes = N * (N - 1) / 2

    We divide by 2 because each handshake
    would otherwise be counted twice.
*/

// Function to calculate handshakes
long long countHandshakes(long long n) {

    // Calculate total unique handshakes
    long long ans = (n * (n - 1)) / 2;

    return ans;
}

int main() {

    int t;
    cin >> t;

    // Process each test case
    while (t--) {

        long long n;
        cin >> n;

        // Calculate and print handshakes
        cout << countHandshakes(n) << endl;
    }

    return 0;
}

/*
    SAMPLE INPUT:

    1
    2

    SAMPLE OUTPUT:

    1

    ANOTHER EXAMPLE:

    Input:
    1
    4

    Output:
    6

    VS CODE TERMINAL:

    1. Save as main.cpp

    2. Compile:
       g++ -std=c++17 main.cpp -o main

    3. Run:
       .\main.exe

    4. Enter:
       1
       4

    TIME COMPLEXITY:
    O(1) per test case.

    SPACE COMPLEXITY:
    O(1).
*/

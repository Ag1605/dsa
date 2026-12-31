
#include <bits/stdc++.h>
using namespace std;

/*
    Q. DECIMAL TO BINARY CONVERSION

    ORIGINAL QUESTION:

    Write a function that takes a non-negative integer n
    and returns its binary representation as a string.

    You are not allowed to use built-in functions
    for binary conversion.

    FUNCTION SIGNATURE:
    string decimalToBinary(int n)

    APPROACH:
    Division by 2 + String + Reverse

    1. Handle n = 0 separately.
    2. Divide n by 2 repeatedly.
    3. Store every remainder in a string.
    4. Update n by dividing it by 2.
    5. Reverse the string to get the binary number.
*/

string decimalToBinary(int n) {

    // Special case when number is zero
    if (n == 0) {
        return "0";
    }

    string ans = "";

    // Continue until number becomes zero
    while (n > 0) {

        // Find remainder after division by 2
        int rem = n % 2;

        // Store remainder as a character
        ans += to_string(rem);

        // Divide number by 2
        n = n / 2;
    }

    // Remainders are stored in reverse order
    reverse(ans.begin(), ans.end());

    return ans;
}

int main() {

    int n;
    cin >> n;

    // Call function and print binary representation
    cout << decimalToBinary(n) << endl;

    return 0;
}

/*
    SAMPLE INPUT:
    5

    SAMPLE OUTPUT:
    101

    MORE TEST CASES:

    Input: 0
    Output: 0

    Input: 16
    Output: 10000

    Input: 255
    Output: 11111111

    VS CODE TERMINAL:

    1. Save as main.cpp

    2. Compile:
       g++ -std=c++17 main.cpp -o main

    3. Run:
       .\main.exe

    4. Enter:
       5

    TIME COMPLEXITY:
    O(log N), because we divide n by 2 in every iteration.

    SPACE COMPLEXITY:
    O(log N), for storing the binary string.
*/

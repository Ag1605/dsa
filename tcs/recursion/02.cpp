
#include <bits/stdc++.h>
using namespace std;

/*
    Q12. PRINT NUMBERS FROM 1 TO N USING RECURSION

    ORIGINAL QUESTION:

    Inside the Academy of Recursive Magic, students
    are forbidden from using loops during exams.

    Professor Numerius gives a challenge:

    "Print all numbers from 1 to N using only recursion."

    The students must prove their understanding of
    recursive calls to pass the magical test.

    Example:
    Input:
    n = 10

    Output:
    1 2 3 4 5 6 7 8 9 10

    APPROACH:
    Recursion

    1. Start printing from 1.
    2. Print the current number.
    3. Call the function with n + 1.
    4. Stop when n becomes greater than N.
*/

// Function to print numbers from 1 to N
void printNumbers(int n, int N) {

    // Base condition: stop when n exceeds N
    if (n > N) {
        return;
    }

    // Print the current number
    cout << n << " ";

    // Recursive call for the next number
    printNumbers(n + 1, N);
}

int main() {

    int N;

    // Take input
    cout << "Enter N: ";
    cin >> N;

    // Start recursion from 1
    printNumbers(1, N);

    return 0;
}

/*
    SAMPLE INPUT:
    10

    SAMPLE OUTPUT:
    1 2 3 4 5 6 7 8 9 10

    VS CODE TERMINAL:

    1. Save the file as main.cpp

    2. Compile:
       g++ -std=c++17 main.cpp -o main

    3. Run:
       .\main.exe

    4. Enter:
       10

    TIME COMPLEXITY: O(N)
    SPACE COMPLEXITY: O(N)

    O(N) space is used by the recursion call stack.
*/

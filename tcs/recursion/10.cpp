
#include <bits/stdc++.h>
using namespace std;

/*
    Q. COUNT UNIQUE PATHS IN A MATRIX

    ORIGINAL QUESTION:

    Given a matrix of size m x n, find the count of
    all unique possible paths from the top-left corner
    to the bottom-right corner.

    From each cell, we can move only:
    1. Right
    2. Down

    APPROACH:
    Recursion

    1. Start from cell (0, 0).
    2. If we reach the destination, return 1.
    3. If we go outside the matrix, return 0.
    4. Recursively calculate paths by moving right.
    5. Recursively calculate paths by moving down.
    6. Add both results.
*/

// Recursive function to count unique paths
int countPaths(int row, int col, int m, int n) {

    // Base case: Destination reached
    if (row == m - 1 && col == n - 1) {
        return 1;
    }

    // Base case: Outside matrix
    if (row >= m || col >= n) {
        return 0;
    }

    // Move right
    int right = countPaths(row, col + 1, m, n);

    // Move down
    int down = countPaths(row + 1, col, m, n);

    // Total paths from current cell
    return right + down;
}

int main() {

    int m, n;
    cin >> m >> n;

    // Start recursion from top-left cell
    cout << countPaths(0, 0, m, n) << endl;

    return 0;
}

/*
    SAMPLE INPUT:
    2 2

    SAMPLE OUTPUT:
    2

    MORE TEST CASES:

    Input:
    3 3

    Output:
    6

    Input:
    2 3

    Output:
    3

    VS CODE TERMINAL:

    1. Save as main.cpp

    2. Compile:
       g++ -std=c++17 main.cpp -o main

    3. Run:
       .\main.exe

    4. Enter:
       2 2

    TIME COMPLEXITY:
    O(2^(m+n)) approximately, due to repeated recursive calls.

    SPACE COMPLEXITY:
    O(m+n), maximum recursion stack depth.
*/

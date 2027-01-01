
/*
PROBLEM: Calculate the Trace of a Matrix

Given a square matrix of size N x N,
calculate the sum of its principal diagonal elements.

Principal diagonal:
M[0][0] + M[1][1] + M[2][2] + ... + M[N-1][N-1]

INPUT:
3
1 2 3
4 5 6
7 8 9

OUTPUT:
15
*/

#include <bits/stdc++.h>
using namespace std;

int main() {

    int n;
    cin >> n;

    // Create an N x N matrix
    vector<vector<int>> matrix(n, vector<int>(n));

    // Take matrix input
    for (int i = 0; i < n; i++) {

        for (int j = 0; j < n; j++) {

            cin >> matrix[i][j];
        }
    }

    // Store the sum of diagonal elements
    long long trace = 0;

    // Traverse the principal diagonal
    for (int i = 0; i < n; i++) {

        trace += matrix[i][i];
    }

    // Print the final trace
    cout << trace << endl;

    return 0;
}

/*
TIME COMPLEXITY: O(N^2) including input
TRACE CALCULATION: O(N)

SPACE COMPLEXITY: O(N^2)
*/

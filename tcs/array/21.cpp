#include <bits/stdc++.h>
using namespace std;

/*
    Q5. THE ROTATIONAL IMAGE REORIENTATION DIRECTIVE

    ORIGINAL QUESTION:

    Given an n x n matrix, rotate the matrix
    by 90 degrees clockwise.

    Conditions:
    1. Rotation must be performed in-place.
    2. No additional 2D matrix allowed.

    Example:

    Input:
    1 2 3
    4 5 6
    7 8 9

    Output:
    7 4 1
    8 5 2
    9 6 3

    APPROACH:
    Transpose + Reverse Every Row
*/

int main() {

    int n;
    cin >> n;

    vector<vector<int>> matrix(n, vector<int>(n));

    // Take matrix input
    for (int i = 0; i < n; i++) {

        for (int j = 0; j < n; j++) {

            cin >> matrix[i][j];
        }
    }

    // STEP 1: Transpose the matrix
    for (int i = 0; i < n; i++) {

        for (int j = i + 1; j < n; j++) {

            swap(matrix[i][j], matrix[j][i]);
        }
    }

    // STEP 2: Reverse every row
    for (int i = 0; i < n; i++) {

        reverse(matrix[i].begin(), matrix[i].end());
    }

    // Print rotated matrix
    for (int i = 0; i < n; i++) {

        for (int j = 0; j < n; j++) {

            cout << matrix[i][j] << " ";
        }

        cout << endl;
    }

    return 0;
}

/*
    SAMPLE INPUT:

    3
    1 2 3
    4 5 6
    7 8 9

    SAMPLE OUTPUT:

    7 4 1
    8 5 2
    9 6 3


    VS CODE TERMINAL:

    STEP 1: Save file as main.cpp

    STEP 2: Compile:
    g++ main.cpp -o main

    STEP 3: Run:
    .\main

    STEP 4: Enter input:

    3
    1 2 3
    4 5 6
    7 8 9

    STEP 5: Press Enter.


    TIME COMPLEXITY: O(n * n)
    SPACE COMPLEXITY: O(1) auxiliary space
*/
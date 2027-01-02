
/*
PROBLEM: Student Marks Calculation (2D Array)

You are given two matrices:
1. Internal marks matrix.
2. External marks matrix.

Both matrices have R rows and C columns.

You are also given two indices i and j.

Calculate the total marks of the student
at position (i, j).

Formula:
Total = Internal[i][j] + External[i][j]
*/

#include <bits/stdc++.h>
using namespace std;

int main() {

    int R, C;

    // Read rows and columns.
    cin >> R >> C;

    // Create Internal and External matrices.
    vector<vector<int>> internal(R, vector<int>(C));
    vector<vector<int>> external(R, vector<int>(C));

    // Read Internal marks matrix.
    for (int i = 0; i < R; i++) {

        for (int j = 0; j < C; j++) {

            cin >> internal[i][j];
        }
    }

    // Read External marks matrix.
    for (int i = 0; i < R; i++) {

        for (int j = 0; j < C; j++) {

            cin >> external[i][j];
        }
    }

    int i, j;

    // Read the student's position.
    cin >> i >> j;

    // Calculate total marks at the given position.
    int total = internal[i][j] + external[i][j];

    // Print the result.
    cout << total << endl;

    return 0;
}

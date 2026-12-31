
#include <bits/stdc++.h>
using namespace std;

/*
    Q17. N-QUEENS PROBLEM

    ORIGINAL QUESTION:

    The Queen of Chessland wants to place N royal queens
    on an N x N battlefield.

    No two queens can attack each other.

    Queens attack:
    1. Horizontally
    2. Vertically
    3. Diagonally

    Generate all safe arrangements.

    Example:

    Input:
    n = 4

    Output:

    .Q..
    ...Q
    Q...
    ..Q.

    ..Q.
    Q...
    ...Q
    .Q..

    APPROACH:
    Recursion + Backtracking

    1. Place queens row by row.
    2. Check whether the position is safe.
    3. If safe, place the queen.
    4. Recursively process the next row.
    5. Remove the queen and try another column.
*/

// Function to check whether a position is safe
bool isSafe(vector<string>& board, int row, int col, int n) {

    // Check same column (upwards)
    for (int i = row - 1; i >= 0; i--) {

        if (board[i][col] == 'Q') {
            return false;
        }
    }

    // Check upper-left diagonal
    int i = row - 1;
    int j = col - 1;

    while (i >= 0 && j >= 0) {

        if (board[i][j] == 'Q') {
            return false;
        }

        i--;
        j--;
    }

    // Check upper-right diagonal
    i = row - 1;
    j = col + 1;

    while (i >= 0 && j < n) {

        if (board[i][j] == 'Q') {
            return false;
        }

        i--;
        j++;
    }

    // No attacking queen found
    return true;
}

// Recursive function to generate arrangements
void solve(int row, int n,
           vector<string>& board,
           vector<vector<string>>& ans) {

    // Base condition: all rows have queens
    if (row == n) {

        // Store the completed arrangement
        ans.push_back(board);

        return;
    }

    // Try every column in the current row
    for (int col = 0; col < n; col++) {

        // Check whether queen can be placed
        if (isSafe(board, row, col, n)) {

            // Place queen
            board[row][col] = 'Q';

            // Recursive call for next row
            solve(row + 1, n, board, ans);

            // Backtracking: remove queen
            board[row][col] = '.';
        }
    }
}

int main() {

    int n;

    // Take board size
    cin >> n;

    // Create an empty chessboard
    vector<string> board(n, string(n, '.'));

    // Store all valid arrangements
    vector<vector<string>> ans;

    // Start recursion from row 0
    solve(0, n, board, ans);

    // Print all arrangements
    cout << "[" << endl;

    for (int i = 0; i < ans.size(); i++) {

        cout << " [";

        for (int j = 0; j < n; j++) {

            cout << "\"" << ans[i][j] << "\"";

            if (j < n - 1) {
                cout << ", ";
            }
        }

        cout << "]";

        if (i < ans.size() - 1) {
            cout << ",";
        }

        cout << endl;
    }

    cout << "]" << endl;

    return 0;
}

/*
    SAMPLE INPUT:
    4

    SAMPLE OUTPUT:

    [
     [".Q..", "...Q", "Q...", "..Q."],
     ["..Q.", "Q...", "...Q", ".Q.."]
    ]

    VS CODE TERMINAL:

    1. Save as main.cpp

    2. Compile:
       g++ -std=c++17 main.cpp -o main

    3. Run:
       .\main.exe

    4. Enter:
       4

    TIME COMPLEXITY:
    Approximately O(N! * N)

    SPACE COMPLEXITY:
    O(N^2) for the board and recursion,
    excluding the stored output arrangements.
*/

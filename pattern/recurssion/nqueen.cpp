
#include <bits/stdc++.h>
using namespace std;

/*
    Q. N-QUEENS PROBLEM

    ORIGINAL QUESTION:

    Given an N x N chessboard, place N queens
    such that no two queens can attack each other.

    A queen can attack:
    1. Horizontally
    2. Vertically
    3. Diagonally

    Find all possible valid arrangements.

    APPROACH:
    Backtracking

    We place queens row by row.
    Before placing a queen, we check whether
    the position is safe or not.
*/

// Function to check whether placing a queen
// at board[row][col] is safe or not.
bool isSafe(vector<string> &board, int row, int col, int n) {

    // 1. Check horizontally
    // Check whether another queen exists in the same row.
    for(int j = 0; j < n; j++) {

        if(board[row][j] == 'Q') {
            return false;
        }
    }

    // 2. Check vertically
    // Check whether another queen exists in the same column.
    for(int i = 0; i < n; i++) {

        if(board[i][col] == 'Q') {
            return false;
        }
    }

    // 3. Check left diagonal (upper-left direction)
    // Move one row up and one column left.
    for(int i = row, j = col; i >= 0 && j >= 0; i--, j--) {

        if(board[i][j] == 'Q') {
            return false;
        }
    }

    // 4. Check right diagonal (upper-right direction)
    // Move one row up and one column right.
    for(int i = row, j = col; i >= 0 && j < n; i--, j++) {

        if(board[i][j] == 'Q') {
            return false;
        }
    }

    // If no queen is found in any attacking direction,
    // the current position is safe.
    return true;
}


// Recursive function to generate all possible arrangements.
void nqueens(vector<string> &board, int row, int n,
             vector<vector<string>> &ans) {

    // BASE CASE:
    // If row becomes equal to n,
    // it means we have successfully placed all N queens.
    if(row == n) {

        // Store the current valid chessboard in the answer.
        ans.push_back(board);

        return;
    }

    // Try placing a queen in every column of the current row.
    for(int j = 0; j < n; j++) {

        // Check whether the current position is safe.
        if(isSafe(board, row, j, n)) {

            // STEP 1: PLACE QUEEN
            // Place queen at current row and column.
            board[row][j] = 'Q';

            // STEP 2: RECURSION
            // Move to the next row and place another queen.
            nqueens(board, row + 1, n, ans);

            // STEP 3: BACKTRACKING
            // Remove the queen after returning from recursion.
            // This allows us to try another column.
            board[row][j] = '.';
        }
    }
}


// Main function to solve the N-Queens problem.
vector<vector<string>> solveNQueens(int n) {

    // Create an N x N chessboard filled with dots.
    // '.' represents an empty cell.
    // 'Q' represents a queen.
    vector<string> board(n, string(n, '.'));

    // This vector stores all valid chessboard arrangements.
    vector<vector<string>> ans;

    // Start placing queens from row 0.
    nqueens(board, 0, n, ans);

    // Return all valid arrangements.
    return ans;
}


int main() {

    int n;

    // Take chessboard size as input.
    cout << "Enter N: ";
    cin >> n;

    // Call the function to generate all solutions.
    vector<vector<string>> ans = solveNQueens(n);

    // Print total number of valid solutions.
    cout << "\nTotal Solutions: " << ans.size() << endl;

    // Print every valid chessboard arrangement.
    for(int i = 0; i < ans.size(); i++) {

        cout << "\nSolution " << i + 1 << ":\n";

        for(int j = 0; j < n; j++) {

            cout << ans[i][j] << endl;
        }
    }

    return 0;
}

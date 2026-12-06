
#include <bits/stdc++.h>
using namespace std;

class Solution {
private:

    // DFS function to find all 'O' cells connected to the boundary.
    // These cells are SAFE because they cannot be surrounded by 'X'.
    void dfs(vector<vector<char>>& board, int row, int col) {

        int m = board.size();
        int n = board[0].size();

        // Base case:
        // 1. Check if row is outside the board.
        // 2. Check if column is outside the board.
        // 3. Check if current cell is not 'O'.
        //
        // If any condition is true, stop DFS.
        if (row < 0 || row >= m ||
            col < 0 || col >= n ||
            board[row][col] != 'O') {
            return;
        }

        // Mark current 'O' as safe using '#'.
        // This also prevents visiting the same cell again.
        board[row][col] = '#';

        // Explore all four neighbouring cells.

        dfs(board, row - 1, col); // Up
        dfs(board, row + 1, col); // Down
        dfs(board, row, col - 1); // Left
        dfs(board, row, col + 1); // Right
    }

public:
    void solve(vector<vector<char>>& board) {

        int m = board.size();
        int n = board[0].size();

        // STEP 1: Traverse the first and last columns.
        // Any 'O' on these boundaries is safe.
        for (int i = 0; i < m; i++) {

            // Check first column
            if (board[i][0] == 'O') {
                dfs(board, i, 0);
            }

            // Check last column
            if (board[i][n - 1] == 'O') {
                dfs(board, i, n - 1);
            }
        }

        // STEP 2: Traverse the first and last rows.
        // Find all boundary-connected 'O' cells.
        for (int j = 0; j < n; j++) {

            // Check first row
            if (board[0][j] == 'O') {
                dfs(board, 0, j);
            }

            // Check last row
            if (board[m - 1][j] == 'O') {
                dfs(board, m - 1, j);
            }
        }

        // STEP 3: Process the entire board.
        // At this point:
        // 'O' = Surrounded region (unsafe)
        // '#' = Boundary-connected region (safe)

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {

                if (board[i][j] == 'O') {

                    // Surrounded O cells become X
                    board[i][j] = 'X';
                }
                else if (board[i][j] == '#') {

                    // Restore safe cells back to O
                    board[i][j] = 'O';
                }
            }
        }
    }
};

int main() {

    // Input board
    vector<vector<char>> board = {
        {'X', 'X', 'X', 'X'},
        {'X', 'O', 'O', 'X'},
        {'X', 'X', 'O', 'X'},
        {'X', 'O', 'X', 'X'}
    };

    Solution obj;

    // Call solve function
    obj.solve(board);

    // Print the updated board
    cout << "Updated Board:" << endl;

    for (int i = 0; i < board.size(); i++) {
        for (int j = 0; j < board[0].size(); j++) {
            cout << board[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}

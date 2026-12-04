
#include <bits/stdc++.h>
using namespace std;

class Solution {

private:

    // DFS function explores all connected land cells
    // starting from position (i, j).
    void dfs(vector<vector<char>>& grid, int i, int j) {

        int m = grid.size();
        int n = grid[0].size();

        // BASE CASE:
        // Stop if we go outside the grid.
        // Also stop if the current cell is water ('0').
        if (i < 0 || j < 0 || i >= m || j >= n ||
            grid[i][j] == '0') {
            return;
        }

        // Mark the current land cell as visited.
        // We change '1' to '0' so that we don't
        // visit the same cell again.
        grid[i][j] = '0';

        // Explore all four neighboring directions.

        dfs(grid, i - 1, j); // UP
        dfs(grid, i + 1, j); // DOWN
        dfs(grid, i, j - 1); // LEFT
        dfs(grid, i, j + 1); // RIGHT
    }

public:

    int numIslands(vector<vector<char>>& grid) {

        int m = grid.size();
        int n = grid[0].size();

        // Stores the total number of islands.
        int count = 0;

        // Traverse every cell of the grid.
        for (int i = 0; i < m; i++) {

            for (int j = 0; j < n; j++) {

                // If we find land ('1'), it means
                // we have discovered a new island.
                if (grid[i][j] == '1') {

                    // Increase island count.
                    count++;

                    // Explore and mark the entire island
                    // using DFS.
                    dfs(grid, i, j);
                }
            }
        }

        // Return total number of islands.
        return count;
    }
};

int main() {

    // Input grid
    vector<vector<char>> grid = {
        {'1', '1', '0', '0', '0'},
        {'1', '1', '0', '0', '0'},
        {'0', '0', '1', '0', '0'},
        {'0', '0', '0', '1', '1'}
    };

    Solution obj;

    // Calculate number of islands.
    int ans = obj.numIslands(grid);

    cout << "Number of Islands: " << ans << endl;

    return 0;
}

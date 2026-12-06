
#include <bits/stdc++.h>
using namespace std;

class Solution {
private:

    // DFS function to explore the complete island
    // and store its shape using relative coordinates.
    void dfs(int row, int col,
             vector<vector<int>>& grid,
             vector<pair<int, int>>& shape,
             int baseRow, int baseCol) {

        int n = grid.size();
        int m = grid[0].size();

        // Mark current land cell as visited.
        // Changing 1 to 0 prevents visiting it again.
        grid[row][col] = 0;

        // Store coordinates relative to the starting cell.
        //
        // Example:
        // Starting cell = (2, 3)
        // Current cell  = (3, 4)
        //
        // Relative coordinate = (3-2, 4-3) = (1, 1)
        //
        // This helps identify island shapes regardless
        // of where they are located in the grid.
        shape.push_back({row - baseRow, col - baseCol});

        // Four possible movement directions.
        int dr[] = {-1, 1, 0, 0};
        int dc[] = {0, 0, -1, 1};

        // Explore all four neighbouring cells.
        for (int k = 0; k < 4; k++) {

            int newRow = row + dr[k];
            int newCol = col + dc[k];

            // Check whether the neighbour:
            // 1. Is inside the grid.
            // 2. Contains land (1).
            // 3. Has not been visited yet.
            if (newRow >= 0 && newRow < n &&
                newCol >= 0 && newCol < m &&
                grid[newRow][newCol] == 1) {

                // Continue DFS from the neighbouring cell.
                dfs(newRow, newCol, grid, shape,
                    baseRow, baseCol);
            }
        }
    }

public:
    int countDistinctIslands(vector<vector<int>>& grid) {

        int n = grid.size();
        int m = grid[0].size();

        // Set stores unique island shapes.
        //
        // Each island is represented by a vector
        // of relative (row, column) coordinates.
        //
        // Duplicate shapes are automatically ignored.
        set<vector<pair<int, int>>> st;

        // Traverse every cell in the grid.
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {

                // Found an unvisited land cell.
                if (grid[i][j] == 1) {

                    // Stores the shape of current island.
                    vector<pair<int, int>> shape;

                    // Starting cell becomes the base coordinate.
                    // DFS explores and records the entire island.
                    dfs(i, j, grid, shape, i, j);

                    // Insert island shape into set.
                    // If the same shape already exists,
                    // set will not store it again.
                    st.insert(shape);
                }
            }
        }

        // Return the number of unique island shapes.
        return st.size();
    }
};

int main() {

    // Input grid
    vector<vector<int>> grid = {
        {1, 1, 0, 1, 1},
        {1, 0, 0, 0, 0},
        {0, 0, 0, 1, 1},
        {1, 1, 0, 1, 0}
    };

    Solution obj;

    // Count distinct island shapes.
    int ans = obj.countDistinctIslands(grid);

    cout << "Number of distinct islands: " << ans << endl;

    return 0;
}

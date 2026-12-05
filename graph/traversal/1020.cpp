
#include <bits/stdc++.h>
using namespace std;

class Solution {

private:

    // DFS using an explicit stack.
    // It visits all connected land cells (1)
    // starting from a boundary land cell.
    void dfs(vector<vector<int>>& grid, int i, int j) {

        int m = grid.size();
        int n = grid[0].size();

        // Stack stores the coordinates (row, column)
        // of land cells that we need to explore.
        stack<pair<int, int>> st;

        // Push the starting boundary land cell.
        st.push({i, j});

        // Mark it as visited by converting land (1) into water (0).
        grid[i][j] = 0;

        // Direction arrays:
        // dr = change in row
        // dc = change in column
        //
        // 0: Up
        // 1: Down
        // 2: Left
        // 3: Right
        int dr[] = {-1, 1, 0, 0};
        int dc[] = {0, 0, -1, 1};

        // Continue DFS until the stack becomes empty.
        while (!st.empty()) {

            // Get the top cell from the stack.
            auto [row, col] = st.top();

            // Remove it from the stack.
            st.pop();

            // Explore all four neighboring cells.
            for (int k = 0; k < 4; k++) {

                // Calculate the neighboring cell coordinates.
                int nr = row + dr[k];
                int nc = col + dc[k];

                // Check three conditions:
                // 1. Neighbor must be inside the grid.
                // 2. Neighbor must contain land (1).
                // 3. Water (0) is ignored.
                if (nr >= 0 && nc >= 0 &&
                    nr < m && nc < n &&
                    grid[nr][nc] == 1) {

                    // Mark the neighboring land as visited.
                    // This prevents visiting it again.
                    grid[nr][nc] = 0;

                    // Push this neighboring cell into the stack.
                    st.push({nr, nc});
                }
            }
        }
    }

public:

    int numEnclaves(vector<vector<int>>& grid) {

        int m = grid.size();
        int n = grid[0].size();

        // STEP 1:
        // Check the first and last columns.
        // Any land connected to these boundaries
        // cannot be an enclave.

        for (int i = 0; i < m; i++) {

            // First column
            if (grid[i][0] == 1) {
                dfs(grid, i, 0);
            }

            // Last column
            if (grid[i][n - 1] == 1) {
                dfs(grid, i, n - 1);
            }
        }

        // STEP 2:
        // Check the first and last rows.
        // Remove all land connected to these boundaries.

        for (int j = 0; j < n; j++) {

            // First row
            if (grid[0][j] == 1) {
                dfs(grid, 0, j);
            }

            // Last row
            if (grid[m - 1][j] == 1) {
                dfs(grid, m - 1, j);
            }
        }

        // STEP 3:
        // Count the remaining land cells.
        // These cells cannot reach the boundary,
        // so they are enclaves.

        int count = 0;

        for (int i = 0; i < m; i++) {

            for (int j = 0; j < n; j++) {

                if (grid[i][j] == 1) {
                    count++;
                }
            }
        }

        // Return total enclave land cells.
        return count;
    }
};

int main() {

    // Example input
    vector<vector<int>> grid = {
        {0, 0, 0, 0},
        {1, 0, 1, 0},
        {0, 1, 1, 0},
        {0, 0, 0, 0}
    };

    Solution obj;

    // Calculate number of enclave cells.
    int ans = obj.numEnclaves(grid);

    cout << "Number of Enclaves: " << ans << endl;

    return 0;
}

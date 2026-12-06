
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> updateMatrix(vector<vector<int>>& mat) {

        // Get the number of rows and columns
        int m = mat.size();
        int n = mat[0].size();

        // Queue stores coordinates (row, column)
        queue<pair<int, int>> q;

        // STEP 1: Insert all cells containing 0 into the queue.
        // Mark all cells containing 1 as -1 (unvisited).
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {

                if (mat[i][j] == 0) {

                    // All zero cells are starting points
                    q.push({i, j});
                }
                else {

                    // -1 means this cell has not been visited yet
                    mat[i][j] = -1;
                }
            }
        }

        // STEP 2: Define four possible movement directions.
        // dr = change in row
        // dc = change in column
        //
        // k = 0 -> Up
        // k = 1 -> Down
        // k = 2 -> Left
        // k = 3 -> Right

        int dr[] = {-1, 1, 0, 0};
        int dc[] = {0, 0, -1, 1};

        // STEP 3: Perform Multi-Source BFS.
        // Start BFS simultaneously from every zero cell.

        while (!q.empty()) {

            // Get the front coordinate from the queue
            auto curr = q.front();
            q.pop();

            int row = curr.first;
            int col = curr.second;

            // STEP 4: Explore all four neighbouring cells
            for (int k = 0; k < 4; k++) {

                // Calculate the neighbouring cell coordinates
                int nr = row + dr[k];
                int nc = col + dc[k];

                // Check three conditions:
                // 1. Neighbour must be inside the matrix.
                // 2. Neighbour must not have been visited (-1).
                // 3. Only unvisited cells should be updated.

                if (nr >= 0 && nr < m &&
                    nc >= 0 && nc < n &&
                    mat[nr][nc] == -1) {

                    // Distance of neighbour =
                    // Current cell distance + 1
                    mat[nr][nc] = mat[row][col] + 1;

                    // Add the updated neighbour to the queue
                    q.push({nr, nc});
                }
            }
        }

        // Every cell now contains its distance
        // from the nearest zero.
        return mat;
    }
};

int main() {

    // Input matrix
    vector<vector<int>> mat = {
        {0, 0, 0},
        {0, 1, 0},
        {1, 1, 1}
    };

    Solution obj;

    // Call the function
    vector<vector<int>> ans = obj.updateMatrix(mat);

    // Print the resulting matrix
    cout << "Updated Matrix:" << endl;

    for (int i = 0; i < ans.size(); i++) {
        for (int j = 0; j < ans[0].size(); j++) {
            cout << ans[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}

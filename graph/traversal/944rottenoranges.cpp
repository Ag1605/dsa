
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:

    int orangesRotting(vector<vector<int>>& grid) {

        // Get the number of rows and columns in the grid
        int n = grid.size();
        int m = grid[0].size();

        // Queue stores the coordinates (row, column)
        // of all rotten oranges
        queue<pair<int, int>> q;

        // Count how many fresh oranges are present
        int fresh = 0;

        // Stores the total time required to rot all fresh oranges
        int minutes = 0;


        // STEP 1: Find all rotten and fresh oranges
        // Insert ALL initially rotten oranges into the queue
        for (int i = 0; i < n; i++) {

            for (int j = 0; j < m; j++) {

                // If current orange is already rotten
                if (grid[i][j] == 2) {

                    // Add its position to the queue
                    q.push({i, j});
                }

                // If current orange is fresh
                else if (grid[i][j] == 1) {

                    // Increase fresh orange count
                    fresh++;
                }
            }
        }


        // STEP 2: Define four possible movement directions

        // dr = change in row
        // dc = change in column

        // Direction 0: UP       (-1, 0)
        // Direction 1: DOWN     ( 1, 0)
        // Direction 2: LEFT     ( 0,-1)
        // Direction 3: RIGHT    ( 0, 1)

        int dr[] = {-1, 1, 0, 0};
        int dc[] = {0, 0, -1, 1};


        // STEP 3: Perform Multi-Source BFS

        // Continue while:
        // 1. Queue is not empty (rotten oranges are available)
        // 2. Fresh oranges are still present

        while (!q.empty() && fresh > 0) {

            // Current queue size represents all rotten oranges
            // that can spread infection during this minute

            int size = q.size();


            // Process all oranges belonging to the current level
            for (int i = 0; i < size; i++) {

                // Get the row of the front rotten orange
                int r = q.front().first;

                // Get the column of the front rotten orange
                int c = q.front().second;

                // Remove this orange from the queue
                q.pop();


                // STEP 4: Check all four neighboring cells

                for (int d = 0; d < 4; d++) {

                    // Calculate the neighboring row
                    int nr = r + dr[d];

                    // Calculate the neighboring column
                    int nc = c + dc[d];


                    // Check three conditions:
                    // 1. Neighboring row must be inside the grid
                    // 2. Neighboring column must be inside the grid
                    // 3. Neighboring cell must contain a fresh orange

                    if (nr >= 0 && nr < n &&
                        nc >= 0 && nc < m &&
                        grid[nr][nc] == 1) {


                        // STEP 5: Make the fresh orange rotten

                        // Change 1 (fresh) into 2 (rotten)
                        grid[nr][nc] = 2;

                        // One fresh orange has become rotten
                        fresh--;

                        // Add newly rotten orange to the queue
                        // It will spread infection in the next minute
                        q.push({nr, nc});
                    }
                }
            }

            // All oranges at the current level have been processed.
            // One complete minute has passed.
            minutes++;
        }


        // STEP 6: Check whether any fresh oranges remain

        // If fresh > 0, some oranges could not become rotten
        if (fresh > 0) {
            return -1;
        }

        // All fresh oranges have become rotten
        // Return the total minutes required
        return minutes;
    }
};


// MAIN FUNCTION
int main() {

    // Example input grid:
    // 2 = Rotten orange
    // 1 = Fresh orange
    // 0 = Empty cell

    vector<vector<int>> grid = {
        {2, 1, 1},
        {1, 1, 0},
        {0, 1, 1}
    };

    // Create an object of Solution class
    Solution obj;

    // Call orangesRotting() and store the answer
    int ans = obj.orangesRotting(grid);

    // Print the minimum minutes required
    cout << "Minimum minutes: " << ans << endl;

    return 0;
}


#include <bits/stdc++.h>
using namespace std;

/*
    Q13. THE GALACTIC TRADE ROUTE OPTIMIZATION

    ORIGINAL QUESTION:

    Given N planets and a cost matrix cost[i][j].

    A spaceship must:
    1. Start from planet 0.
    2. Visit every other planet exactly once.
    3. Return to planet 0.
    4. Minimize the total travelling cost.

    APPROACH:
    Dynamic Programming + Bitmasking

    1. Use a bitmask to track visited planets.
    2. dp[mask][i] stores minimum cost to visit
       all planets in mask and end at planet i.
    3. Initialize dp[1][0] = 0.
    4. Try visiting every unvisited planet.
    5. Update minimum travelling cost.
    6. Finally, return to planet 0.
    7. Find the minimum total cost.
*/

int main() {

    int n;
    cin >> n;

    vector<vector<int>> cost(n, vector<int>(n));

    // Take cost matrix input
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> cost[i][j];
        }
    }

    // Total number of possible bitmasks
    int totalMasks = (1 << n);

    // Maximum value used as infinity
    const int INF = 1e9;

    // DP table
    // dp[mask][i] = minimum cost to visit
    // planets in mask and end at planet i
    vector<vector<int>> dp(totalMasks, vector<int>(n, INF));

    // Start from planet 0
    // Bitmask 0001 means planet 0 is visited
    dp[1][0] = 0;

    // Traverse all possible masks
    for (int mask = 1; mask < totalMasks; mask++) {

        // Check every planet as current planet
        for (int i = 0; i < n; i++) {

            // Skip if planet i is not visited
            if ((mask & (1 << i)) == 0) {
                continue;
            }

            // Skip unreachable states
            if (dp[mask][i] == INF) {
                continue;
            }

            // Try visiting every unvisited planet
            for (int j = 0; j < n; j++) {

                // Check if planet j is already visited
                if ((mask & (1 << j)) == 0) {

                    // Add planet j to the visited mask
                    int newMask = mask | (1 << j);

                    // Calculate new travelling cost
                    int newCost = dp[mask][i] + cost[i][j];

                    // Update minimum cost
                    dp[newMask][j] = min(
                        dp[newMask][j],
                        newCost
                    );
                }
            }
        }
    }

    // Mask containing all visited planets
    int fullMask = totalMasks - 1;

    // Initialize minimum answer
    int ans = INF;

    // Return from last planet to planet 0
    for (int i = 1; i < n; i++) {

        // Calculate total cost including return journey
        int totalCost = dp[fullMask][i] + cost[i][0];

        // Update minimum travelling cost
        ans = min(ans, totalCost);
    }

    // Print minimum Hamiltonian cycle cost
    cout << ans << endl;

    return 0;
}

/*
    SAMPLE INPUT:

    2
    0 111
    112 0

    SAMPLE OUTPUT:

    223


    VS CODE TERMINAL:

    STEP 1: Save file as main.cpp

    STEP 2: Compile:
    g++ main.cpp -o main

    STEP 3: Run:
    .\main

    STEP 4: Enter input:

    2
    0 111
    112 0

    STEP 5: Press Enter.


    TIME COMPLEXITY:

    O(2^n) - All possible masks.
    O(n)   - Current planet.
    O(n)   - Next planet.

    Overall: O(2^n * n^2)


    SPACE COMPLEXITY:

    O(2^n * n) - DP table.
    O(n^2)     - Cost matrix.

    Overall: O(2^n * n)
*/

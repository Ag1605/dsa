
/*
PROBLEM: Gym Membership Cost Calculation

Available membership plans:

Duration       Cost
3 months       5000
6 months       7000
9 months       12000
12 months      15000

Given M, find the minimum cost required
to cover exactly M months.

Membership plans can be purchased multiple times.

If exact M months cannot be formed,
print "Error".

INPUT:
15

OUTPUT:
19000
*/

#include <bits/stdc++.h>
using namespace std;

int main() {

    int M;
    cin >> M;

    // Available membership durations
    int months[] = {3, 6, 9, 12};

    // Cost of each membership plan
    int cost[] = {5000, 7000, 12000, 15000};

    // Large value representing impossible duration
    const long long INF = LLONG_MAX;

    // DP array: minimum cost for each duration
    vector<long long> dp(M + 1, INF);

    // Zero months require zero cost
    dp[0] = 0;

    // Calculate minimum cost for every duration
    for (int i = 1; i <= M; i++) {

        // Check all available membership plans
        for (int j = 0; j < 4; j++) {

            // Check whether this plan can be used
            if (i >= months[j] &&
                dp[i - months[j]] != INF) {

                // Update minimum membership cost
                dp[i] = min(dp[i],
                            dp[i - months[j]] + cost[j]);
            }
        }
    }

    // Check whether exact M months are possible
    if (dp[M] == INF) {

        cout << "Error" << endl;
    }
    else {

        cout << dp[M] << endl;
    }

    return 0;
}

/*
TIME COMPLEXITY: O(4 * M) = O(M)
SPACE COMPLEXITY: O(M)
*/


/*
PROBLEM: Maximum Efficiency Difference Among Teams

You are given N people, each having an efficiency value,
and an integer T representing the required size of each team.

Rules:
1. Sort efficiency values in ascending order.
2. Divide the sorted array into consecutive,
   non-overlapping groups of exactly T members.
3. Each complete group forms one team.
4. Ignore remaining people if fewer than T remain.

For every team, calculate:

Difference = Highest efficiency - Lowest efficiency

Print the maximum difference among all teams.

If no complete team can be formed, print 0.

APPROACH:
1. Sort the efficiency array.
2. Process the array in groups of size T.
3. Calculate the difference between the last
   and first element of each group.
4. Find the maximum difference.
*/

#include <bits/stdc++.h>
using namespace std;

int main() {

    int N;
    cin >> N;

    int T;
    cin >> T;

    // Store efficiency values.
    vector<long long> efficiency(N);

    for (int i = 0; i < N; i++) {
        cin >> efficiency[i];
    }

    // Sort efficiency values in ascending order.
    sort(efficiency.begin(), efficiency.end());

    // No complete team can be formed.
    if (T > N) {
        cout << 0 << endl;
        return 0;
    }

    long long maxDifference = 0;

    // Process complete teams of size T.
    for (int i = 0; i + T <= N; i += T) {

        // First person has the smallest efficiency.
        long long lowest = efficiency[i];

        // Last person has the highest efficiency.
        long long highest = efficiency[i + T - 1];

        // Calculate the difference for this team.
        long long difference = highest - lowest;

        // Update maximum difference.
        maxDifference = max(maxDifference, difference);
    }

    cout << maxDifference << endl;

    return 0;
}


#include <bits/stdc++.h>
using namespace std;

/*
    EQUAL SUM PARTITION PROBLEM

    ORIGINAL QUESTION:

    Given an array, determine whether it is possible
    to divide it into two subsets having equal sums.

    Return:
    1 if partition is possible.
    0 otherwise.

    Example:
    Input:  1 5 11 5
    Output: 1

    APPROACH:
    Dynamic Programming (0/1 Knapsack)
*/

int main() {

    int n;
    cin >> n;

    vector<int> arr(n);

    // Take array input
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    // Calculate total sum
    int total = 0;

    for (int i = 0; i < n; i++) {
        total += arr[i];
    }

    // If total is odd, equal partition is impossible
    if (total % 2 != 0) {

        cout << 0 << endl;
        return 0;
    }

    // Each subset must have this sum
    int target = total / 2;

    // DP array to store possible sums
    vector<bool> dp(target + 1, false);

    // Sum zero is always possible
    dp[0] = true;

    // Traverse every element
    for (int i = 0; i < n; i++) {

        // Traverse backwards to avoid using
        // the same element more than once
        for (int j = target; j >= arr[i]; j--) {

            dp[j] = dp[j] || dp[j - arr[i]];
        }
    }

    // Check whether target sum is possible
    if (dp[target]) {

        cout << 1 << endl;
    }
    else {

        cout << 0 << endl;
    }

    return 0;
}

/*
    SAMPLE INPUT:

    4
    1 5 11 5

    SAMPLE OUTPUT:

    1


    VS CODE TERMINAL:

    STEP 1: Save file as main.cpp

    STEP 2: Compile:
    g++ main.cpp -o main

    STEP 3: Run:
    .\main

    STEP 4: Enter input:

    4
    1 5 11 5

    STEP 5: Press Enter.


    TIME COMPLEXITY: O(N * target)
    SPACE COMPLEXITY: O(target)
*/

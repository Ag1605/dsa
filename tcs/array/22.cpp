
#include <bits/stdc++.h>
using namespace std;

/*
    Q6. THE STOCK ORACLE CHALLENGE

    ORIGINAL QUESTION:

    Given an array of stock prices, find the maximum
    profit possible by buying once and selling once.

    Conditions:
    1. Buy before selling.
    2. Only one buy and one sell allowed.
    3. If no profit is possible, return 0.

    Example:
    Input:  10 2 9 1 8
    Output: 7

    APPROACH:
    Greedy - Track Minimum Price
*/

int main() {

    int t;
    cin >> t;

    // Process multiple test cases
    while (t--) {

        int n;
        cin >> n;

        vector<long long> prices(n);

        // Take stock prices input
        for (int i = 0; i < n; i++) {
            cin >> prices[i];
        }

        // Store minimum price encountered so far
        long long minPrice = prices[0];

        // Store maximum profit
        long long maxProfit = 0;

        // Traverse the prices array
        for (int i = 1; i < n; i++) {

            // Calculate profit by selling today
            long long profit = prices[i] - minPrice;

            // Update maximum profit
            maxProfit = max(maxProfit, profit);

            // Update minimum buying price
            minPrice = min(minPrice, prices[i]);
        }

        // Print maximum possible profit
        cout << maxProfit << endl;
    }

    return 0;
}

/*
    SAMPLE INPUT:

    1
    5
    10 2 9 1 8

    SAMPLE OUTPUT:

    7


    VS CODE TERMINAL:

    STEP 1: Save file as main.cpp

    STEP 2: Compile:
    g++ main.cpp -o main

    STEP 3: Run:
    .\main

    STEP 4: Enter input:

    1
    5
    10 2 9 1 8

    STEP 5: Press Enter.


    TIME COMPLEXITY: O(N) per test case
    SPACE COMPLEXITY: O(N) for storing prices
    AUXILIARY SPACE: O(1)
*/

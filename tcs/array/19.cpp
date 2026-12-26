
#include <bits/stdc++.h>
using namespace std;

/*
    Q1. THE IMPERIAL ENERGY CORRIDOR MAXIMIZATION PROBLEM

    ORIGINAL QUESTION:

    Given an array of positive integers.

    Choose any two indices i and j such that i < j.

    From the subarray arr[i...j], find:

    1. Smallest element.
    2. Second smallest DISTINCT element.

    Score = Smallest + Second Smallest

    Return the maximum possible score.

    Constraints:
    1. 2 <= arr.size() <= 10^5
    2. 1 <= arr[i] <= 10^6
    3. Time Complexity: O(n)
    4. Auxiliary Space: O(1)

    APPROACH:
    Single Traversal + Adjacent Pair Comparison
*/

int main() {

    int n;
    cin >> n;

    vector<int> arr(n);

    // Take array input
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    // Initialize maximum score
    long long maxSum = -1;

    // Check every adjacent pair
    for (int i = 0; i < n - 1; i++) {

        // Ignore equal elements
        if (arr[i] != arr[i + 1]) {

            // Calculate sum of adjacent elements
            long long sum = arr[i] + arr[i + 1];

            // Update maximum score
            maxSum = max(maxSum, sum);
        }
    }

    // Print maximum possible score
    // -1 means no valid pair of distinct values exists
    cout << maxSum << endl;

    return 0;
}

/*
    SAMPLE INPUT:

    5
    3 5 4 1 9

    SAMPLE OUTPUT:

    13


    VS CODE TERMINAL:

    STEP 1: Save file as main.cpp

    STEP 2: Compile:
    g++ main.cpp -o main

    STEP 3: Run:
    .\main

    STEP 4: Enter input:

    5
    3 5 4 1 9

    STEP 5: Press Enter.


    TIME COMPLEXITY: O(n)
    AUXILIARY SPACE: O(1)
*/

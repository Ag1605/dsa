
#include <bits/stdc++.h>
using namespace std;

/*
    Q14. THE ROYAL CAKE DIVISION STRATEGY

    ORIGINAL QUESTION:

    Given an array of N sweetness values and K friends.

    Divide the cake into K + 1 contiguous pieces.

    Give one piece to each friend and keep one piece
    for yourself.

    Your task is to maximize the minimum sweetness
    of all the pieces.

    APPROACH:
    Binary Search on Answer + Greedy

    1. Calculate total sweetness.
    2. Apply binary search on the minimum sweetness.
    3. Check whether a particular sweetness is possible.
    4. Use greedy to create continuous pieces.
    5. If we can create K + 1 pieces, increase low.
    6. Otherwise, decrease high.
    7. Store the maximum possible answer.
*/

// Function to check whether a minimum sweetness is possible
bool isPossible(vector<int>& arr, int n, int k, long long mid) {

    // Store current piece sweetness
    long long sum = 0;

    // Count number of pieces
    int pieces = 0;

    // Traverse the sweetness array
    for (int i = 0; i < n; i++) {

        // Add current chunk sweetness
        sum += arr[i];

        // If current piece reaches required sweetness
        if (sum >= mid) {

            // Complete one piece
            pieces++;

            // Start a new piece
            sum = 0;
        }
    }

    // Check whether we can create K + 1 pieces
    return pieces >= k + 1;
}

int main() {

    int n, k;
    cin >> n >> k;

    vector<int> arr(n);

    // Take sweetness values input
    long long total = 0;

    for (int i = 0; i < n; i++) {

        cin >> arr[i];

        // Calculate total sweetness
        total += arr[i];
    }

    // Initialize binary search range
    long long low = 1;
    long long high = total / (k + 1);

    // Store maximum possible sweetness
    long long ans = 0;

    // Apply binary search
    while (low <= high) {

        // Calculate middle value
        long long mid = low + (high - low) / 2;

        // Check whether mid sweetness is possible
        if (isPossible(arr, n, k, mid)) {

            // Store current possible answer
            ans = mid;

            // Try to find a bigger sweetness
            low = mid + 1;
        }
        else {

            // Current sweetness is not possible
            // Try a smaller value
            high = mid - 1;
        }
    }

    // Print maximum possible minimum sweetness
    cout << ans << endl;

    return 0;
}

/*
    SAMPLE INPUT:

    6 2
    6 3 2 8 7 5

    SAMPLE OUTPUT:

    9


    VS CODE TERMINAL:

    STEP 1: Save file as main.cpp

    STEP 2: Compile:
    g++ main.cpp -o main

    STEP 3: Run:
    .\main

    STEP 4: Enter input:

    6 2
    6 3 2 8 7 5

    STEP 5: Press Enter.


    TIME COMPLEXITY:

    O(N) - Calculate total sweetness.
    O(N) - Greedy feasibility check.
    O(log M) - Binary search.

    Overall: O(N * log M)

    SPACE COMPLEXITY:

    O(N) - Input vector.
    O(1) - Auxiliary space.

    Overall: O(N)
*/

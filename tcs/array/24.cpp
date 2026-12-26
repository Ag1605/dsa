
#include <bits/stdc++.h>
using namespace std;

/*
    Q8. THE CHOCOLATE DISTRIBUTION DILEMMA

    ORIGINAL QUESTION:

    Given N chocolate packets and M students.

    Distribute exactly one packet to each student.

    Minimize the difference between the maximum
    and minimum chocolates received.

    Fairness Index = Maximum - Minimum

    Example:

    Input:
    7 3
    7 3 2 4 9 12 56

    Output:
    2

    APPROACH:
    Sorting + Fixed Size Sliding Window
*/

int main() {

    int t;
    cin >> t;

    // Process each test case
    while (t--) {

        int n, m;
        cin >> n >> m;

        vector<long long> arr(n);

        // Take chocolate packet input
        for (int i = 0; i < n; i++) {
            cin >> arr[i];
        }

        // Step 1: Sort the array
        sort(arr.begin(), arr.end());

        // Store minimum possible difference
        long long ans = LLONG_MAX;

        // Step 2: Check every window of size M
        for (int i = 0; i <= n - m; i++) {

            // Difference between maximum and minimum
            long long diff = arr[i + m - 1] - arr[i];

            // Update minimum difference
            ans = min(ans, diff);
        }

        // Print minimum fairness index
        cout << ans << endl;
    }

    return 0;
}

/*
    SAMPLE INPUT:

    2

    7 3
    7 3 2 4 9 12 56

    5 2
    10 100 300 200 1000


    SAMPLE OUTPUT:

    2
    50


    VS CODE TERMINAL:

    STEP 1: Save file as main.cpp

    STEP 2: Compile:
    g++ main.cpp -o main

    STEP 3: Run:
    .\main

    STEP 4: Enter input:

    2
    7 3
    7 3 2 4 9 12 56
    5 2
    10 100 300 200 1000

    STEP 5: Press Enter.


    TIME COMPLEXITY: O(N log N)
    SPACE COMPLEXITY: O(N) for storing array
    AUXILIARY SPACE: Depends on sorting implementation
*/

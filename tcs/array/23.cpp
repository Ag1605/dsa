
#include <bits/stdc++.h>
using namespace std;

/*
    Q7. HULK'S RESURRECTION TRIAL - THE SOUL STONE TASK

    ORIGINAL QUESTION:

    Given an array and an integer K.

    Group all elements less than or equal to K
    together using the minimum number of swaps.

    Hulk can swap any two elements.

    Example:
    Input:
    7 3
    2 1 5 6 3 8 4

    Output:
    1

    APPROACH:
    Sliding Window
*/

int main() {

    int t;
    cin >> t;

    // Process each test case
    while (t--) {

        int n;
        long long k;
        cin >> n >> k;

        vector<long long> arr(n);

        // Take array input
        for (int i = 0; i < n; i++) {
            cin >> arr[i];
        }

        // Count elements less than or equal to K
        int good = 0;

        for (int i = 0; i < n; i++) {

            if (arr[i] <= k) {
                good++;
            }
        }

        // If all elements are good or no elements are good
        // No swaps are required
        if (good == 0 || good == n) {

            cout << 0 << endl;
            continue;
        }

        // Count bad elements in the first window
        int bad = 0;

        for (int i = 0; i < good; i++) {

            if (arr[i] > k) {
                bad++;
            }
        }

        // Store minimum bad elements
        int ans = bad;

        // Slide the window
        for (int i = good; i < n; i++) {

            // Remove the outgoing element
            if (arr[i - good] > k) {
                bad--;
            }

            // Add the incoming element
            if (arr[i] > k) {
                bad++;
            }

            // Update minimum swaps
            ans = min(ans, bad);
        }

        // Print minimum swaps
        cout << ans << endl;
    }

    return 0;
}

/*
    SAMPLE INPUT:

    1
    7 3
    2 1 5 6 3 8 4

    SAMPLE OUTPUT:

    1


    VS CODE TERMINAL:

    STEP 1: Save file as main.cpp

    STEP 2: Compile:
    g++ main.cpp -o main

    STEP 3: Run:
    .\main

    STEP 4: Enter input:

    1
    7 3
    2 1 5 6 3 8 4

    STEP 5: Press Enter.


    TIME COMPLEXITY: O(N)
    SPACE COMPLEXITY: O(N) for storing array
    AUXILIARY SPACE: O(1)
*/

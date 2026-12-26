#include <bits/stdc++.h>
using namespace std;

/*
    Q15. MINIMUM NUMBER OF PLATFORMS

    ORIGINAL QUESTION:

    Given arrival and departure times of trains,
    find the minimum number of platforms required
    so that no train has to wait.

    APPROACH:
    Sorting + Two Pointers

    1. Sort arrival times.
    2. Sort departure times.
    3. Use two pointers to track arrivals and departures.
    4. Increase platforms when a train arrives.
    5. Decrease platforms when a train departs.
    6. Store the maximum platforms required.
*/

int main() {

    int n;
    cin >> n;

    vector<int> arr(n);
    vector<int> dep(n);

    // Take arrival time input
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    // Take departure time input
    for (int i = 0; i < n; i++) {
        cin >> dep[i];
    }

    // Sort arrival and departure arrays
    sort(arr.begin(), arr.end());
    sort(dep.begin(), dep.end());

    // Initialize platform count
    int platforms = 1;
    int result = 1;

    // Initialize two pointers
    int i = 1;
    int j = 0;

    // Traverse both arrays
    while (i < n && j < n) {

        // If next train arrives before or at departure
        if (arr[i] <= dep[j]) {

            // Another platform is required
            platforms++;

            // Move arrival pointer
            i++;
        }
        else {

            // Train has departed, release platform
            platforms--;

            // Move departure pointer
            j++;
        }

        // Update maximum platforms required
        result = max(result, platforms);
    }

    // Print minimum platforms required
    cout << result << endl;

    return 0;
}

/*
    SAMPLE INPUT:

    6
    900 940 950 1100 1500 1800
    910 1200 1120 1130 1900 2000

    SAMPLE OUTPUT:

    3


    VS CODE TERMINAL:

    STEP 1: Save file as main.cpp

    STEP 2: Compile:
    g++ main.cpp -o main

    STEP 3: Run:
    .\main

    STEP 4: Enter input:

    6
    900 940 950 1100 1500 1800
    910 1200 1120 1130 1900 2000

    STEP 5: Press Enter.


    TIME COMPLEXITY:
    O(n log n) - Sorting
    O(n) - Two Pointers

    Overall: O(n log n)

    SPACE COMPLEXITY:
    O(n) - Input vectors
    AUXILIARY SPACE: O(1) excluding sorting space.
*/
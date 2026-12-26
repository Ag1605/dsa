
#include <bits/stdc++.h>
using namespace std;

/*
    Q2. THE ASCENDING SUPREMACY COUNT IN A DATA STREAM

    ORIGINAL QUESTION:

    Given an array of N integers.

    An element is called dominant if it is
    strictly greater than every element
    appearing before it.

    The first element is always dominant.

    Find the total number of dominant elements.

    Example:
    Input:  7 4 8 2 9
    Output: 3

    APPROACH:
    Maximum So Far
*/

int main() {

    int n;
    cin >> n;

    vector<int> arr(n);

    // Take array input
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    // First element is always dominant
    int count = 1;

    // Store maximum element seen so far
    int maxSoFar = arr[0];

    // Traverse remaining elements
    for (int i = 1; i < n; i++) {

        // Check if current element is greater
        // than every previous element
        if (arr[i] > maxSoFar) {

            // Increase dominant count
            count++;

            // Update maximum element
            maxSoFar = arr[i];
        }
    }

    // Print total dominant elements
    cout << count << endl;

    return 0;
}

/*
    SAMPLE INPUT:

    5
    7 4 8 2 9

    SAMPLE OUTPUT:

    3


    VS CODE TERMINAL:

    STEP 1: Save file as main.cpp

    STEP 2: Compile:
    g++ main.cpp -o main

    STEP 3: Run:
    .\main

    STEP 4: Enter input:

    5
    7 4 8 2 9

    STEP 5: Press Enter.


    TIME COMPLEXITY: O(n)
    SPACE COMPLEXITY: O(n) for input vector
    AUXILIARY SPACE: O(1)
*/

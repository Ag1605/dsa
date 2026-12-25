
#include <bits/stdc++.h>
using namespace std;

/*
    Q6. THE SIGNAL STABILITY ANALYZER

    ORIGINAL QUESTION:

    Given a binary array containing only 0 and 1,
    find the maximum number of consecutive 1s.

    Example:
    Input:  1 1 0 1 1 1 0 1
    Output: 3

    APPROACH:
    Simple Traversal

    1. Use count to count consecutive 1s.
    2. Use maxCount to store the maximum count.
    3. Reset count whenever we encounter 0.
*/

int main() {

    int n;
    cin >> n;

    vector<int> nums(n);

    // Take array input
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    int count = 0;
    int maxCount = 0;

    // Traverse the array
    for (int i = 0; i < n; i++) {

        // If current element is 1
        if (nums[i] == 1) {

            count++;

            // Update maximum consecutive ones
            maxCount = max(maxCount, count);
        }

        // If current element is 0
        else {

            // Reset consecutive count
            count = 0;
        }
    }

    // Print maximum consecutive ones
    cout << maxCount << endl;

    return 0;
}

/*
    SAMPLE INPUT:
    8
    1 1 0 1 1 1 0 1

    SAMPLE OUTPUT:
    3


    VS CODE TERMINAL:

    STEP 1: Save file as main.cpp

    STEP 2: Compile:
    g++ main.cpp -o main

    STEP 3: Run:
    .\main

    STEP 4: Enter input:

    8
    1 1 0 1 1 1 0 1

    STEP 5: Press Enter.


    TIME COMPLEXITY: O(n)
    SPACE COMPLEXITY: O(1) auxiliary space
*/

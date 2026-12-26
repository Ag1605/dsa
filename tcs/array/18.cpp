
#include <bits/stdc++.h>
using namespace std;

/*
    Q15. THE HOURGLASS ENERGY MATRIX

    ORIGINAL QUESTION:

    Given a 6x6 matrix containing positive
    and negative integers.

    An hourglass is defined as:

    a b c
      d
    e f g

    Find the maximum hourglass sum.

    There are exactly 16 possible hourglasses.

    Example:
    Output: 19

    APPROACH:
    Nested Loops + Matrix Traversal
*/

int main() {

    int arr[6][6];

    // Take 6x6 matrix input
    for (int i = 0; i < 6; i++) {

        for (int j = 0; j < 6; j++) {

            cin >> arr[i][j];
        }
    }

    // Initialize maximum sum with INT_MIN
    int maxSum = INT_MIN;

    // Traverse all possible hourglass starting positions
    // i and j must be less than 4
    for (int i = 0; i < 4; i++) {

        for (int j = 0; j < 4; j++) {

            // Calculate current hourglass sum
            int sum = 0;

            // First row: a b c
            sum += arr[i][j];
            sum += arr[i][j + 1];
            sum += arr[i][j + 2];

            // Middle row: d
            sum += arr[i + 1][j + 1];

            // Last row: e f g
            sum += arr[i + 2][j];
            sum += arr[i + 2][j + 1];
            sum += arr[i + 2][j + 2];

            // Update maximum sum
            maxSum = max(maxSum, sum);
        }
    }

    // Print maximum hourglass sum
    cout << maxSum << endl;

    return 0;
}

/*
    SAMPLE INPUT:

    1 1 1 0 0 0
    0 1 0 0 0 0
    1 1 1 0 0 0
    0 0 2 4 4 0
    0 0 0 2 0 0
    0 0 1 2 4 0

    SAMPLE OUTPUT:

    19


    VS CODE TERMINAL:

    STEP 1: Save file as main.cpp

    STEP 2: Compile:
    g++ main.cpp -o main

    STEP 3: Run:
    .\main

    STEP 4: Enter input:

    1 1 1 0 0 0
    0 1 0 0 0 0
    1 1 1 0 0 0
    0 0 2 4 4 0
    0 0 0 2 0 0
    0 0 1 2 4 0

    STEP 5: Press Enter.


    TIME COMPLEXITY: O(1)
    SPACE COMPLEXITY: O(1)

    Note: Matrix size is fixed at 6x6.
*/

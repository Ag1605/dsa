
#include <bits/stdc++.h>
using namespace std;

/*
    Q4. THE ZERO-GRAVITY CARGO REBALANCING

    ORIGINAL QUESTION:

    Given an integer array, move all zero elements
    to the end of the array.

    Conditions:
    1. Maintain the relative order of non-zero elements.
    2. Perform the operation in-place.
    3. Do not use extra array space.

    Example:
    Input:  [0, 0, 1, 0, 3, 12]
    Output: [1, 3, 12, 0, 0, 0]

    APPROACH: TWO POINTERS
*/

int main() {

    int n;
    cin >> n;

    vector<int> nums(n);

    // Take array input from the user
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    // j represents the position for the next non-zero element
    int j = 0;

    // Traverse the entire array
    for (int i = 0; i < n; i++) {

        // If current element is non-zero
        if (nums[i] != 0) {

            // Move non-zero element to position j
            swap(nums[i], nums[j]);

            // Move j to the next position
            j++;
        }
    }

    // Print the modified array
    for (int i = 0; i < n; i++) {
        cout << nums[i] << " ";
    }

    cout << endl;

    return 0;
}

/*
    SAMPLE INPUT:
    6
    0 0 1 0 3 12

    SAMPLE OUTPUT:
    1 3 12 0 0 0


    VS CODE TERMINAL:

    STEP 1: Save file as main.cpp

    STEP 2: Compile:
    g++ main.cpp -o main

    STEP 3: Run:
    .\main

    STEP 4: Enter input manually:

    6
    0 0 1 0 3 12

    STEP 5: Press Enter.

    OUTPUT:
    1 3 12 0 0 0


    TIME COMPLEXITY: O(n)
    SPACE COMPLEXITY: O(1)
*/

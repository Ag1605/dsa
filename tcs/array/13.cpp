
#include <bits/stdc++.h>
using namespace std;

/*
    Q8. THE ROTATIONAL CIPHER MACHINE

    ORIGINAL QUESTION:

    Given an integer array, rotate the array to the
    right by k positions.

    Conditions:
    1. Rotate the array in-place.
    2. Do not use an additional array.

    Example:
    Input:
    nums = [1,2,3,4,5,6,7]
    k = 3

    Output:
    [5,6,7,1,2,3,4]

    APPROACH:
    Reversal Algorithm

    STEP 1:
    Reverse the entire array.

    STEP 2:
    Reverse the first k elements.

    STEP 3:
    Reverse the remaining elements.
*/

int main() {

    int n;
    cin >> n;

    vector<int> nums(n);

    // Take array input
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    int k;
    cin >> k;

    // Handle empty array
    if (n == 0) {
        return 0;
    }

    // Handle k greater than array size
    k = k % n;

    // STEP 1: Reverse the entire array
    reverse(nums.begin(), nums.end());

    // STEP 2: Reverse the first k elements
    reverse(nums.begin(), nums.begin() + k);

    // STEP 3: Reverse the remaining elements
    reverse(nums.begin() + k, nums.end());

    // Print rotated array
    for (int i = 0; i < n; i++) {
        cout << nums[i] << " ";
    }

    cout << endl;

    return 0;
}

/*
    SAMPLE INPUT:
    7
    1 2 3 4 5 6 7
    3

    SAMPLE OUTPUT:
    5 6 7 1 2 3 4


    VS CODE TERMINAL:

    STEP 1: Save file as main.cpp

    STEP 2: Compile:
    g++ main.cpp -o main

    STEP 3: Run:
    .\main

    STEP 4: Enter input:

    7
    1 2 3 4 5 6 7
    3

    STEP 5: Press Enter.


    TIME COMPLEXITY: O(n)
    SPACE COMPLEXITY: O(1) auxiliary space
*/

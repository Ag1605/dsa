
#include <bits/stdc++.h>
using namespace std;

/*
    Q7. THE MOUNTAIN WATCHTOWER PROTOCOL

    ORIGINAL QUESTION:

    Given an array of tower strengths, identify all
    Guardian Towers.

    A tower is a Guardian Tower if no tower to its
    right has greater strength.

    The rightmost tower is always a Guardian Tower.

    Example:
    Input:  16 17 4 3 5 2
    Output: 17 5 2

    APPROACH:
    Right-to-Left Traversal

    1. Start traversing from the last element.
    2. Maintain maximum element on the right.
    3. If current element >= maxRight,
       it is a Guardian Tower.
    4. Store Guardian Towers in a vector.
    5. Reverse the vector to restore original order.
*/

int main() {

    int n;
    cin >> n;

    vector<int> nums(n);

    // Take array input
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    vector<int> ans;

    // Initialize maximum element from right
    int maxRight = INT_MIN;

    // Traverse the array from right to left
    for (int i = n - 1; i >= 0; i--) {

        // Check if current element is a Guardian Tower
        if (nums[i] >= maxRight) {

            // Store Guardian Tower
            ans.push_back(nums[i]);

            // Update maximum element on the right
            maxRight = nums[i];
        }
    }

    // Reverse answer to maintain original order
    reverse(ans.begin(), ans.end());

    // Print Guardian Towers
    for (int i = 0; i < ans.size(); i++) {
        cout << ans[i] << " ";
    }

    cout << endl;

    return 0;
}

/*
    SAMPLE INPUT:
    6
    16 17 4 3 5 2

    SAMPLE OUTPUT:
    17 5 2


    VS CODE TERMINAL:

    STEP 1: Save file as main.cpp

    STEP 2: Compile:
    g++ main.cpp -o main

    STEP 3: Run:
    .\main

    STEP 4: Enter input:

    6
    16 17 4 3 5 2

    STEP 5: Press Enter.


    TIME COMPLEXITY: O(n)
    SPACE COMPLEXITY: O(n) auxiliary space
*/

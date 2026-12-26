#include <bits/stdc++.h>
using namespace std;

/*
    Q9. THE RAINWATER FORTRESS PROBLEM

    ORIGINAL QUESTION:

    Given an array representing the heights of walls.

    Each wall has width 1.

    Calculate the total amount of rainwater
    that can be trapped between the walls.

    Example:
    Input:
    6
    3 0 0 2 0 4

    Output:
    10

    APPROACH:
    Two Pointers
*/

int main() {

    int n;
    cin >> n;

    vector<long long> arr(n);

    // Take array input
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    // Initialize two pointers
    int left = 0;
    int right = n - 1;

    // Store maximum heights from both sides
    long long leftMax = 0;
    long long rightMax = 0;

    // Store total trapped water
    long long water = 0;

    // Process elements using two pointers
    while (left < right) {

        // If left wall is smaller or equal
        if (arr[left] <= arr[right]) {

            // Update maximum height from left
            leftMax = max(leftMax, arr[left]);

            // Calculate trapped water
            water += leftMax - arr[left];

            // Move left pointer forward
            left++;
        }

        // If right wall is smaller
        else {

            // Update maximum height from right
            rightMax = max(rightMax, arr[right]);

            // Calculate trapped water
            water += rightMax - arr[right];

            // Move right pointer backward
            right--;
        }
    }

    // Print total trapped water
    cout << water << endl;

    return 0;
}

/*
    SAMPLE INPUT:

    6
    3 0 0 2 0 4

    SAMPLE OUTPUT:

    10


    VS CODE TERMINAL:

    STEP 1: Save file as main.cpp

    STEP 2: Compile:
    g++ main.cpp -o main

    STEP 3: Run:
    .\main

    STEP 4: Enter input:

    6
    3 0 0 2 0 4

    STEP 5: Press Enter.


    TIME COMPLEXITY: O(N)

    SPACE COMPLEXITY: O(N) for storing array

    AUXILIARY SPACE: O(1)
*/
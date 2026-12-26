
#include <bits/stdc++.h>
using namespace std;

/*
    Q12. THE RESOURCE AMPLIFICATION STRATEGY

    ORIGINAL QUESTION:

    Given an array of integers and an integer k.

    In one operation, we can increment any element by 1.

    We can perform at most k operations.

    Find the maximum possible frequency of any
    single value after performing these operations.

    Example:
    Input:  nums = [1,2,4], k = 5
    Output: 3

    APPROACH:
    Sorting + Sliding Window

    IDEA:
    Sort the array and try to make all elements
    inside a window equal to the largest element.

    Formula:
    cost = nums[right] * windowSize - sum
*/

int main() {

    int n, k;
    cin >> n >> k;

    vector<int> nums(n);

    // Take array input
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    // Sort the array
    sort(nums.begin(), nums.end());

    // Initialize two pointers
    int left = 0;
    int right = 0;

    // Store the sum of current window
    long long sum = 0;

    // Store maximum frequency
    int ans = 0;

    // Traverse the array using sliding window
    for (right = 0; right < n; right++) {

        // Add current element to window sum
        sum += nums[right];

        // Calculate operations required
        // to make all elements equal to nums[right]
        while (1LL * nums[right] * (right - left + 1) - sum > k) {

            // Remove leftmost element from window
            sum -= nums[left];

            // Shrink the window
            left++;
        }

        // Calculate current window size
        int windowSize = right - left + 1;

        // Update maximum frequency
        ans = max(ans, windowSize);
    }

    // Print maximum possible frequency
    cout << ans << endl;

    return 0;
}

/*
    SAMPLE INPUT:
    3 5
    1 2 4

    SAMPLE OUTPUT:
    3


    VS CODE TERMINAL:

    STEP 1: Save file as main.cpp

    STEP 2: Compile:
    g++ main.cpp -o main

    STEP 3: Run:
    .\main

    STEP 4: Enter input:

    3 5
    1 2 4

    STEP 5: Press Enter.


    TIME COMPLEXITY:
    O(n log n) - Sorting
    O(n) - Sliding Window

    Overall: O(n log n)

    SPACE COMPLEXITY:
    O(1) auxiliary space
    (Ignoring sorting implementation space)
*/

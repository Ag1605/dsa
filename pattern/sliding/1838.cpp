#include <bits/stdc++.h>
using namespace std;

/*
    LeetCode 1838: Frequency of the Most Frequent Element

    Approach:
    Sorting + Sliding Window

    Time Complexity: O(n log n)
    Space Complexity: O(1) auxiliary space
*/

int maxFrequency(vector<int>& nums, int k) {

    // Step 1: Sort the array.
    sort(nums.begin(), nums.end());

    int left = 0;

    // Stores the sum of current window.
    long long windowSum = 0;

    // Stores maximum frequency.
    int ans = 1;

    // Step 2: Expand the window.
    for (int right = 0; right < nums.size(); right++) {

        // Add current element to window sum.
        windowSum += nums[right];

        // Calculate operations required
        // to make all elements equal to nums[right].
        while (1LL * nums[right] * (right - left + 1)
               - windowSum > k) {

            // Remove the leftmost element.
            windowSum -= nums[left];

            // Shrink the window.
            left++;
        }

        // Update maximum frequency.
        ans = max(ans, right - left + 1);
    }

    return ans;
}

int main() {

    int n, k;
    cin >> n >> k;

    vector<int> nums(n);

    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    cout << maxFrequency(nums, k);

    return 0;
}
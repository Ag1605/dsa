
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {

        int left = 0;
        int zeroes = 0;
        int ans = 0;

        int n = nums.size();

        // Expand the window using right pointer
        for (int right = 0; right < n; right++) {

            // Step 1: Include current element in the window
            // If current element is 0, increase zero count
            if (nums[right] == 0) {
                zeroes++;
            }

            // Step 2: Shrink the window if zeroes exceed k
            // We are allowed to flip at most k zeroes
            while (zeroes > k) {

                // If the element at left is 0,
                // we are removing one zero from the window
                if (nums[left] == 0) {
                    zeroes--;
                }

                // Move left pointer forward
                left++;
            }

            // Step 3: Calculate current window length
            // Window length = right - left + 1

            // Update maximum length found so far
            ans = max(ans, right - left + 1);
        }

        // Return the longest valid subarray length
        return ans;
    }
};

int main() {

    Solution obj;

    vector<int> nums = {1, 1, 1, 0, 0, 0, 1, 1, 1, 1, 0};

    int k = 2;

    // Call the function
    int result = obj.longestOnes(nums, k);

    cout << "Longest Consecutive Ones: " << result << endl;

    return 0;
}

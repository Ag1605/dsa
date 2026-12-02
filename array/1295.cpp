
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findNumbers(vector<int>& nums) {

        // This variable stores the count of numbers
        // having an even number of digits.
        int count = 0;

        // Traverse every number in the array.
        for (int i = 0; i < nums.size(); i++) {

            // Store the current number in a temporary variable.
            // We use a temporary variable because we will modify it
            // while counting its digits.
            int num = nums[i];

            // This variable counts the digits of the current number.
            int digits = 0;

            // Count the digits of the number.
            // Dividing a number by 10 removes its last digit.
            while (num > 0) {

                // One digit has been found.
                digits++;

                // Remove the last digit.
                num = num / 10;
            }

            // Check whether the total number of digits is even.
            // If digits % 2 == 0, the number has even digits.
            if (digits % 2 == 0) {

                // Increase the count because this number
                // contains an even number of digits.
                count++;
            }
        }

        // Return the total count of numbers
        // having an even number of digits.
        return count;
    }
};

int main() {

    // Create an object of the Solution class.
    Solution obj;

    // Example input array.
    vector<int> nums = {12, 345, 2, 6, 7896};

    // Call the function and store the result.
    int result = obj.findNumbers(nums);

    // Print the final answer.
    cout << "Numbers with even digits: " << result << endl;

    return 0;
}

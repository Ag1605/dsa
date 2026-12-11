
#include <iostream>
#include <vector>
#include <unordered_set>

using namespace std;

// Function to count distinct prime factors
class Solution {
public:
    int distinctPrimeFactors(vector<int>& nums) {

        // unordered_set stores only unique elements.
        // If we insert the same prime factor multiple times,
        // it will be stored only once.
        unordered_set<int> st;

        // Traverse every element of the array
        for (int i = 0; i < nums.size(); i++) {

            // Take the current number
            int num = nums[i];

            // Find prime factors of the current number.
            // We only need to check till sqrt(num).
            for (int j = 2; j * j <= num; j++) {

                // Check whether j divides num completely
                if (num % j == 0) {

                    // j is a prime factor, so insert it
                    // into the set.
                    st.insert(j);

                    // Remove all occurrences of this factor.
                    // Example: 12 -> 6 -> 3
                    // We remove factor 2 completely.
                    while (num % j == 0) {
                        num = num / j;
                    }
                }
            }

            // If num is still greater than 1,
            // the remaining number is also a prime factor.
             if (num > 1) {
                st.insert(num);
            }

            // Remove 0 if it was inserted.
            // (No effect if num was greater than 1.)
            st.erase(0);
        }

        // Number of unique prime factors
        return st.size();
    }
};

int main() {

    // Example input
    vector<int> nums = {2, 4, 3, 7, 10, 6};

    // Create Solution object
    Solution obj;

    // Call the function
    int ans = obj.distinctPrimeFactors(nums);

    // Print the answer
    cout << "Distinct Prime Factors: " << ans << endl;

    return 0;
}

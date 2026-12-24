
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int flipLights(int n, int presses) {

        // Step 1: Bulb patterns repeat after every 6 positions.
        // So, we only need to check a maximum of 6 bulbs.
        n = min(n, 6);

        // Step 2: Create an unordered_set to store
        // different bulb configurations.
        // It automatically removes duplicate strings.
        unordered_set<string> ans;

        // Step 3: We have 4 buttons.
        // Each button can either be selected or not selected.
        // Total combinations = 2^4 = 16.
        //
        // mask represents one combination of buttons.
        for (int mask = 0; mask < 16; mask++) {

            // Step 4: Count how many buttons are selected.
            // __builtin_popcount() counts the number of 1s in binary.
            int cnt = __builtin_popcount(mask);

            // Step 5: Check whether this combination is possible.
            //
            // Condition 1:
            // Selected buttons cannot be more than total presses.
            //
            // Condition 2:
            // Remaining presses must be even.
            // Because pressing the same button twice
            // cancels its effect.
            if (cnt > presses || (presses - cnt) % 2 != 0) {
                continue;
            }

            // Step 6: Initially all bulbs are ON.
            // Example: If n = 3, bulbs = "111".
            string bulbs(n, '1');

            // Step 7: Visit every bulb one by one.
            // i starts from 0 because string indexing is 0-based.
            for (int i = 0; i < n; i++) {

                // Convert 0-based index into 1-based bulb position.
                // Example: i = 0 means bulb position 1.
                int pos = i + 1;

                // Button 1:
                // Toggle ALL bulbs.
                // mask & 1 checks whether Button 1 is selected.
                if (mask & 1) {

                    // If bulb is ON, make it OFF.
                    if (bulbs[i] == '1') {
                        bulbs[i] = '0';
                    }
                    // Otherwise, make it ON.
                    else {
                        bulbs[i] = '1';
                    }
                }

                // Button 2:
                // Toggle EVEN-position bulbs (2, 4, 6...).
                // pos % 2 == 0 checks whether position is even.
                if ((mask & 2) && pos % 2 == 0) {

                    if (bulbs[i] == '1') {
                        bulbs[i] = '0';
                    }
                    else {
                        bulbs[i] = '1';
                    }
                }

                // Button 3:
                // Toggle ODD-position bulbs (1, 3, 5...).
                // pos % 2 == 1 checks whether position is odd.
                if ((mask & 4) && pos % 2 == 1) {

                    if (bulbs[i] == '1') {
                        bulbs[i] = '0';
                    }
                    else {
                        bulbs[i] = '1';
                    }
                }

                // Button 4:
                // Toggle positions 1, 4, 7, 10...
                // pos % 3 == 1 identifies these positions.
                if ((mask & 8) && pos % 3 == 1) {

                    if (bulbs[i] == '1') {
                        bulbs[i] = '0';
                    }
                    else {
                        bulbs[i] = '1';
                    }
                }
            }

            // Step 8: Store the final bulb configuration.
            // If the same configuration already exists,
            // unordered_set will not insert it again.
            ans.insert(bulbs);
        }

        // Step 9: Return the total number of unique configurations.
        return ans.size();
    }
};


// Main function for testing outside LeetCode.
int main() {

    // Input:
    // n = Number of bulbs
    // presses = Number of button presses
    int n, presses;

    cin >> n >> presses;

    // Create an object of Solution class.
    Solution obj;

    // Call flipLights() and store the answer.
    int result = obj.flipLights(n, presses);

    // Print the number of different configurations.
    cout << result << endl;

    return 0;
}

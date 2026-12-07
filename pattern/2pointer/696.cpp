
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int countBinarySubstrings(string s) {

        // Stores the length of the previous consecutive group
        int prev = 0;

        // Stores the length of the current consecutive group
        int curr = 1;

        // Stores the total number of valid binary substrings
        int ans = 0;

        // Start from index 1 because we compare the current
        // character with the previous character
        for (int i = 1; i < s.size(); i++) {

            // CASE 1: Current and previous characters are same
            // Increase the size of the current group
            if (s[i] == s[i - 1]) {
                curr++;
            }

            // CASE 2: Characters are different
            // This means the previous group has ended
            else {

                // Store the size of the completed group
                // as the previous group size
                prev = curr;

                // Start counting the new group
                curr = 1;
            }

            // If the previous group has enough characters
            // to match the current group, we can form
            // one valid binary substring
            if (prev >= curr) {
                ans++;
            }
        }

        // Return the total number of valid substrings
        return ans;
    }
};

int main() {

    // Create an object of Solution class
    Solution obj;

    // Input binary string
    string s;

    cout << "Enter a binary string: ";
    cin >> s;

    // Call the function
    int result = obj.countBinarySubstrings(s);

    // Print the answer
    cout << "Number of valid binary substrings: " << result << endl;

    return 0;
}

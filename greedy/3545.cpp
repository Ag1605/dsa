
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minDeletion(string s, int k) {

        // Step 1: Create an unordered_map to store
        // the frequency of each character.
        unordered_map<char, int> freq;

        // Count how many times each character occurs.
        for (int i = 0; i < s.size(); i++) {
            freq[s[i]]++;
        }

        // Step 2: Store all character frequencies
        // inside a vector.
        vector<int> v;

        for (auto it : freq) {
            v.push_back(it.second);
        }

        // Step 3: Sort frequencies in ascending order.
        // Smallest frequencies will come first.
        sort(v.begin(), v.end());

        // Step 4: Calculate how many different characters
        // need to be completely removed.
        int remove = max(0, (int)v.size() - k);

        int ans = 0;

        // Step 5: Delete characters having minimum frequency.
        // Add their frequencies to the answer.
        for (int i = 0; i < remove; i++) {
            ans += v[i];
        }

        // Step 6: Return total minimum deletions.
        return ans;
    }
};

int main() {

    // Create an object of Solution class.
    Solution obj;

    // Input string and maximum allowed distinct characters.
    string s = "aabbcc";
    int k = 2;

    // Call the minDeletion function.
    int result = obj.minDeletion(s, k);

    // Print the minimum number of deletions.
    cout << "Minimum deletions: " << result << endl;

    return 0;
}


#include <iostream>
#include <string>
#include <vector>
#include <unordered_map>
#include <algorithm>
using namespace std;

class Solution {
public:
    string frequencySort(string s) {

        // Step 1: Store the frequency of each character
        unordered_map<char, int> freq;

        for (int i = 0; i < s.size(); i++) {
            freq[s[i]]++;
        }

        // Step 2: Store all unique characters in a vector
        vector<char> characters;

        for (auto it = freq.begin(); it != freq.end(); it++) {
            characters.push_back(it->first);
        }

        // Step 3: Sort characters according to frequency
        sort(characters.begin(), characters.end(),
             [&](char a, char b) {

            // Character with higher frequency comes first
            return freq[a] > freq[b];
        });

        // Step 4: Build the answer string
        string result = "";

        for (int i = 0; i < characters.size(); i++) {

            // Get the current character
            char ch = characters[i];

            // Add the character according to its frequency
            for (int j = 0; j < freq[ch]; j++) {
                result += ch;
            }
        }

        return result;
    }
};

int main() {
    Solution obj;

    string s = "tree";

    string result = obj.frequencySort(s);

    cout << result << endl;

    return 0;
}

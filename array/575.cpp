#include <iostream>
#include <vector>
#include <unordered_set>
#include <algorithm>

using namespace std;

class Solution {
public:
    int distributeCandies(vector<int>& candyType) {

        // Create an unordered_set to store unique candy types.
        // Duplicate candy types will automatically be ignored.
        unordered_set<int> st(candyType.begin(), candyType.end());

        // Total number of candies.
        int n = candyType.size();

        // The sister can receive at most half of the candies.
        int half = n / 2;

        // Number of different candy types available.
        int uniqueCandies = st.size();

        // We need to return the maximum possible number
        // of different candy types the sister can receive.
        //
        // Case 1: If unique candies are less than half,
        // she can receive only the available unique types.
        //
        // Case 2: If unique candies are greater than or equal
        // to half, she can receive half candies, all different.
        return min(uniqueCandies, half);
    }
};

int main() {

    // Input candy types.
    vector<int> candyType = {1, 1, 2, 2, 3, 3};

    // Create Solution object.
    Solution obj;

    // Call the function.
    int result = obj.distributeCandies(candyType);

    // Print the answer.
    cout << "Maximum different candies: " << result << endl;

    return 0;
}
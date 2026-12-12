#include <iostream>
#include <vector>
#include <unordered_set>
#include <algorithm>

using namespace std;

class Solution {
public:
    int distributeCandies(vector<int>& candyType) {

        // Create an unordered_set to store unique candy types.
        unordered_set<int> ans;

        // Traverse the candyType vector.
        for (int nums : candyType) {

            // Insert the candy type into the set.
            // Duplicate values are automatically ignored.
            ans.insert(nums);
        }

        // Find the maximum number of different candies
        // the sister can receive.
        //
        // ans.size() = Total unique candy types.
        // candyType.size() / 2 = Maximum candies she can receive.
        int ok = min((int)ans.size(), (int)candyType.size() / 2);

        // Return the maximum number of different candy types.
        return ok;
    }
};

int main() {

    // Input array of candy types.
    vector<int> candyType = {1, 1, 2, 2, 3, 3};

    // Create an object of Solution class.
    Solution obj;

    // Call the function and store the answer.
    int result = obj.distributeCandies(candyType);

    // Print the result.
    cout << result << endl;

    return 0;
}
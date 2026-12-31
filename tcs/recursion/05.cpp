
#include <bits/stdc++.h>
using namespace std;

/*
    Q14. GENERATE ALL SUBSETS OF AN ARRAY

    ORIGINAL QUESTION:

    An explorer discovers a treasure chest containing
    unique magical stones.

    Each stone has a unique power value. The explorer
    wants to know every possible combination of stones
    that can be chosen.

    Your task is to generate all subsets of the given array.

    Example:

    Input:
    nums = [1, 2, 3]

    Output:
    []
    [1]
    [2]
    [1, 2]
    [3]
    [1, 3]
    [2, 3]
    [1, 2, 3]

    APPROACH:
    Recursion + Backtracking (Pick / Not Pick)

    1. Start from the last index.
    2. First, do not select the current element.
    3. Make a recursive call.
    4. Then select the current element.
    5. Make another recursive call.
    6. When all elements are processed, print
       the selected elements in original order.
*/

// Function to generate all subsets
void generateSubsets(vector<int>& nums, int index,
                     vector<int>& current,
                     vector<vector<int>>& ans) {

    // Base condition: all elements are processed
    if (index < 0) {

        // Store the current subset
        vector<int> subset;

        // Collect selected elements in original order
        for (int i = 0; i < nums.size(); i++) {

            if (current[i] == 1) {
                subset.push_back(nums[i]);
            }
        }

        ans.push_back(subset);

        return;
    }

    // Choice 1: Do not pick the current element
    current[index] = 0;

    generateSubsets(nums, index - 1, current, ans);

    // Choice 2: Pick the current element
    current[index] = 1;

    generateSubsets(nums, index - 1, current, ans);

    // Backtrack: Reset the current choice
    current[index] = 0;
}

int main() {

    int n;

    // Take array size
    cin >> n;

    vector<int> nums(n);

    // Take array elements
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    // Stores selected / not selected status
    vector<int> current(n, 0);

    // Stores all generated subsets
    vector<vector<int>> ans;

    // Start recursion from the last index
    generateSubsets(nums, n - 1, current, ans);

    // Print all subsets
    for (int i = 0; i < ans.size(); i++) {

        cout << "[";

        for (int j = 0; j < ans[i].size(); j++) {

            cout << ans[i][j];

            if (j < ans[i].size() - 1) {
                cout << ", ";
            }
        }

        cout << "]" << endl;
    }

    return 0;
}

/*
    SAMPLE INPUT:
    3
    1 2 3

    SAMPLE OUTPUT:
    []
    [1]
    [2]
    [1, 2]
    [3]
    [1, 3]
    [2, 3]
    [1, 2, 3]

    VS CODE TERMINAL:

    1. Save as main.cpp

    2. Compile:
       g++ -std=c++17 main.cpp -o main

    3. Run:
       .\main.exe

    4. Enter:
       3
       1 2 3

    TIME COMPLEXITY:
    O(N * 2^N)

    SPACE COMPLEXITY:
    O(N * 2^N) including stored subsets.
    Auxiliary recursion and selection space: O(N).
*/

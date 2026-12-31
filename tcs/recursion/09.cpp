
#include <bits/stdc++.h>
using namespace std;

/*
    Q19. SUM OF ALL SUBSETS

    ORIGINAL QUESTION:

    A merchant carries bags filled with gold coins.

    He wants to calculate every possible sum that can
    be formed using different combinations of bags.

    Return the sums of all subsets.

    Example:
    arr = {2, 3}

    Output:
    0 2 3 5

    APPROACH: RECURSION

    At every index, we have two choices:

    1. Exclude the current element.
    2. Include the current element.

    When all elements are processed,
    store the current sum.
*/

// Recursive function
void findSubsetSums(int index, int sum,
                    vector<int>& arr,
                    vector<int>& ans) {

    // Base condition: All elements processed
    if (index == arr.size()) {

        // Store the sum of the current subset
        ans.push_back(sum);
        return;
    }

    // Choice 1: Exclude current element
    findSubsetSums(index + 1, sum, arr, ans);

    // Choice 2: Include current element
    findSubsetSums(index + 1, sum + arr[index], arr, ans);
}

int main() {

    int n;
    cin >> n;

    vector<int> arr(n);

    // Input array elements
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    vector<int> ans;

    // Start recursion from index 0 and sum 0
    findSubsetSums(0, 0, arr, ans);

    // Sort all subset sums
    sort(ans.begin(), ans.end());

    // Print the answers
    for (int i = 0; i < ans.size(); i++) {
        cout << ans[i] << " ";
    }

    return 0;
}

/*
    SAMPLE INPUT:
    2
    2 3

    SAMPLE OUTPUT:
    0 2 3 5

    VS CODE TERMINAL:

    1. Save as main.cpp

    2. Compile:
       g++ -std=c++17 main.cpp -o main

    3. Run:
       .\main.exe

    4. Enter:
       2
       2 3

    TIME COMPLEXITY:
    O(2^N * N) including sorting.

    SPACE COMPLEXITY:
    O(2^N) for storing all subset sums.
    O(N) recursion stack.
*/

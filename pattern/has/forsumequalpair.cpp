
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> findFourIndices(vector<int>& arr) {

        int n = arr.size();

        /*
            Hash Map:
            Key   = Sum of two array elements
            Value = Pair of indices that produced that sum

            Example:
            If arr[0] + arr[1] = 6

            mp[6] = {0, 1}
        */
        unordered_map<int, pair<int, int>> mp;

        // Generate every possible pair (i, j)
        for (int i = 0; i < n; i++) {

            for (int j = i + 1; j < n; j++) {

                // Calculate the sum of the current pair
                int sum = arr[i] + arr[j];

                /*
                    Check whether this sum already exists
                    in the hash map.

                    If it exists, another pair of indices
                    has the same sum.
                */
                if (mp.find(sum) != mp.end()) {

                    // Retrieve the previously stored indices
                    int a = mp[sum].first;
                    int b = mp[sum].second;

                    /*
                        We need four DISTINCT indices.

                        Previous pair: (a, b)
                        Current pair:  (i, j)

                        Make sure neither index of the previous
                        pair overlaps with the current pair.
                    */
                    if (a != i && a != j &&
                        b != i && b != j) {

                        // Found four indices with equal pair sums
                        return {a, b, i, j};
                    }
                }
                else {

                    /*
                        If this sum has not been seen before,
                        store the current pair of indices.

                        We keep the first pair for each sum.
                    */
                    mp[sum] = {i, j};
                }
            }
        }

        // No valid four indices were found
        return {};
    }
};

int main() {

    // Example input array
    vector<int> arr = {1, 5, 3, 7, 2, 4};

    // Create an object of the Solution class
    Solution obj;

    // Call the function to find four indices
    vector<int> ans = obj.findFourIndices(arr);

    // Check whether a valid answer was found
    if (ans.empty()) {

        cout << "No solution found";
    }
    else {

        cout << "Indices: ";

        // Print the four indices
        for (int i = 0; i < ans.size(); i++) {
            cout << ans[i] << " ";
        }

        cout << endl;

        /*
            Print the corresponding pair sums

            arr[ans[0]] + arr[ans[1]]
            ==
            arr[ans[2]] + arr[ans[3]]
        */
        cout << "Pair Sum 1: "
             << arr[ans[0]] + arr[ans[1]] << endl;

        cout << "Pair Sum 2: "
             << arr[ans[2]] + arr[ans[3]] << endl;
    }

    return 0;
}

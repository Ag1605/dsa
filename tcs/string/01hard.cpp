
#include <bits/stdc++.h>
using namespace std;

/*
    Q15. THE LITTLE BEAR'S STRING TREASURE

    ORIGINAL QUESTION:

    Given strings S, T1 and T2.

    Find the number of distinct substrings of S
    that start with T1 and end with T2.

    APPROACH:
    Brute Force + Vector + Set

    1. Find all positions where T1 starts.
    2. Find all positions where T2 ends.
    3. Generate valid substrings using nested loops.
    4. Store substrings in set to avoid duplicates.
    5. Return the size of the set.
*/

class Solution {

public:

    long long countDistinctGoodSubstrings(
        string s, string t1, string t2) {

        int n = s.length();

        int l1 = t1.length();
        int l2 = t2.length();

        vector<int> startPositions, endPositions;

        // Find all positions where T1 starts
        for (int i = 0; i <= n - l1; i++) {

            if (s.substr(i, l1) == t1) {

                startPositions.push_back(i);
            }
        }

        // Find all positions where T2 ends
        for (int i = l2 - 1; i < n; i++) {

            if (s.substr(i - l2 + 1, l2) == t2) {

                endPositions.push_back(i);
            }
        }

        // Store distinct substrings
        set<string> distinctSubstrings;

        // Check every starting position
        for (int i = 0; i < startPositions.size(); i++) {

            int start = startPositions[i];

            // Check every ending position
            for (int j = 0; j < endPositions.size(); j++) {

                int end = endPositions[j];

                // Ensure complete T1 is inside substring
                if (end >= start + l1 - 1) {

                    // Extract and insert valid substring
                    distinctSubstrings.insert(
                        s.substr(start, end - start + 1)
                    );
                }
            }
        }

        // Return number of distinct substrings
        return distinctSubstrings.size();
    }
};


int main() {

    Solution sol;

    string s, t1, t2;

    // Multiple test cases until EOF
    while (cin >> s >> t1 >> t2) {

        cout << sol.countDistinctGoodSubstrings(
            s, t1, t2
        ) << endl;
    }

    return 0;
}

/*
    SAMPLE INPUT:

    hammer
    ham
    mer
    gogoa
    go
    z
    gogoa
    g
    o

    SAMPLE OUTPUT:

    1
    0
    2


    VS CODE TERMINAL:

    STEP 1: Save file as main.cpp

    STEP 2: Compile:
    g++ -std=c++17 main.cpp -o main

    STEP 3: Run:
    .\main

    STEP 4: Enter input.

    STEP 5: Press Ctrl + Z and Enter
    to signal EOF on Windows.


    TIME COMPLEXITY:

    Finding T1: O(N * |T1|)
    Finding T2: O(N * |T2|)

    Generating substrings:
    O(A * B * N) worst case.

    A = Number of T1 occurrences.
    B = Number of T2 occurrences.

    SPACE COMPLEXITY:

    O(N + total substring storage).


    NOTE:
    This is a brute-force implementation.
    It is useful for understanding the logic,
    but it will not pass the maximum constraint
    of 300000 characters.
*/

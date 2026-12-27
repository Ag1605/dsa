
#include <bits/stdc++.h>
using namespace std;

/*
    Q6. THE ARCHIVAL DE-DUPLICATION MANDATE

    ORIGINAL QUESTION:

    Given a lowercase string s, remove all duplicate
    characters while preserving the original order.

    Conditions:
    1. Keep only the first occurrence of each character.
    2. Remove all subsequent occurrences.
    3. Preserve the original order of characters.

    Example:
    Input:  zvvo
    Output: zvo

    APPROACH:
    Unordered Set + String

    1. Create an unordered_set to store visited characters.
    2. Traverse the input string.
    3. Insert each character into the set.
    4. If insertion is successful, add the character to ans.
    5. Skip characters that already exist.
    6. Return the final string.
*/

// Function to remove duplicate characters
string removeDuplicates(string s) {

    // Store characters that we have already visited
    unordered_set<char> seen;

    // Store the final string
    string ans = "";

    // Traverse the input string
    for (int i = 0; i < s.length(); i++) {

        // Insert returns true if character is new
        if (seen.insert(s[i]).second) {

            // Add only the first occurrence
            ans += s[i];
        }
    }

    // Return the final string
    return ans;
}

int main() {

    string s;
    cin >> s;

    // Call function and print returned result
    cout << removeDuplicates(s) << endl;

    return 0;
}

/*
    SAMPLE INPUT 1:

    zvvo

    SAMPLE OUTPUT 1:

    zvo


    SAMPLE INPUT 2:

    gfg

    SAMPLE OUTPUT 2:

    gf


    VS CODE TERMINAL:

    STEP 1: Save file as main.cpp

    STEP 2: Compile:
    g++ main.cpp -o main

    STEP 3: Run:
    .\main

    STEP 4: Enter input:

    zvvo

    STEP 5: Press Enter.


    TIME COMPLEXITY:

    O(N) average - Traverse the string once.
    Unordered set insertion takes O(1) average.

    SPACE COMPLEXITY:

    O(1) - At most 26 lowercase characters
    can be stored in the unordered_set.
*/

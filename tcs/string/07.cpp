
#include <bits/stdc++.h>
using namespace std;

/*
    Q7. THE CIPHER ISOMORPHISM AUTHENTICATION PROTOCOL

    ORIGINAL QUESTION:

    Given two strings str1 and str2, determine whether
    they are isomorphic.

    Two strings are isomorphic if a one-to-one mapping
    exists between their characters such that:

    1. Each character in str1 maps to exactly one character
       in str2.

    2. No two different characters in str1 map to the
       same character in str2.

    3. The positional order must be preserved.

    Print 1 if the strings are isomorphic.
    Otherwise, print 0.

    APPROACH:
    Two Unordered Maps

    1. Create two maps.
       mp1: str1 -> str2
       mp2: str2 -> str1

    2. Check whether both strings have equal lengths.

    3. Traverse both strings character by character.

    4. If a mapping already exists, verify that it matches.

    5. Otherwise, create mappings in both directions.

    6. If all characters satisfy the mapping rules,
       return 1.
*/

int isIsomorphic(string str1, string str2) {

    // Both strings must have the same length
    if (str1.length() != str2.length()) {
        return 0;
    }

    // Mapping from str1 to str2
    unordered_map<char, char> mp1;

    // Mapping from str2 to str1
    unordered_map<char, char> mp2;

    // Traverse both strings
    for (int i = 0; i < str1.length(); i++) {

        char c1 = str1[i];
        char c2 = str2[i];

        // Check whether c1 is already mapped
        if (mp1.find(c1) != mp1.end()) {

            // Existing mapping must match c2
            if (mp1[c1] != c2) {
                return 0;
            }
        }

        // Check whether c2 is already mapped
        if (mp2.find(c2) != mp2.end()) {

            // Existing reverse mapping must match c1
            if (mp2[c2] != c1) {
                return 0;
            }
        }

        // Store both mappings
        mp1[c1] = c2;
        mp2[c2] = c1;
    }

    // All mappings are valid
    return 1;
}

int main() {

    string str1, str2;

    // Take input
    cin >> str1;
    cin >> str2;

    // Check whether strings are isomorphic
    cout << isIsomorphic(str1, str2) << endl;

    return 0;
}

/*
    SAMPLE INPUT 1:
    aab
    xxy

    SAMPLE OUTPUT 1:
    1

    SAMPLE INPUT 2:
    aab
    xyz

    SAMPLE OUTPUT 2:
    0

    VS CODE TERMINAL:

    1. Save the file as main.cpp

    2. Compile:
       g++ -std=c++17 main.cpp -o main

    3. Run:
       .\main.exe

    4. Enter:
       aab
       xxy

    OUTPUT:
       1

    TIME COMPLEXITY: O(N) average

    SPACE COMPLEXITY: O(K)

    K = number of distinct characters stored in the maps.
*/


#include <bits/stdc++.h>
using namespace std;

/*
    Q18. CHECK K-ANAGRAMS

    ORIGINAL QUESTION:

    Two ancient scrolls contain magical words.

    The wizard believes the words can become anagrams
    if only a limited number of characters are modified.

    Determine whether the two strings are K-Anagrams.

    CONDITIONS:

    1. Both strings must have equal length.
    2. At most k characters can be changed.

    Example:

    str1 = "anagram"
    str2 = "grammar"
    k = 3

    Output:
    Yes

    APPROACH:
    Frequency Counting using unordered_map

    1. Check whether both strings have equal length.
    2. Count characters of str1.
    3. Decrease frequencies using str2.
    4. Count remaining positive frequencies.
    5. If extra characters <= k, return true.
*/

// Function to check K-Anagrams
bool areKAnagrams(string str1, string str2, int k) {

    // Both strings must have equal length
    if (str1.length() != str2.length()) {
        return false;
    }

    // Store character frequencies
    unordered_map<char, int> freq;

    // Count characters of first string
    for (int i = 0; i < str1.length(); i++) {
        freq[str1[i]]++;
    }

    // Decrease frequencies using second string
    for (int i = 0; i < str2.length(); i++) {
        freq[str2[i]]--;
    }

    // Count extra characters in first string
    int changes = 0;

    for (auto it = freq.begin(); it != freq.end(); it++) {

        // Positive frequency means extra characters
        if (it->second > 0) {
            changes += it->second;
        }
    }

    // Check whether required changes are within k
    return changes <= k;
}

int main() {

    string str1, str2;
    int k;

    // Take input
    cin >> str1;
    cin >> str2;
    cin >> k;

    // Check K-Anagrams
    if (areKAnagrams(str1, str2, k)) {
        cout << "Yes";
    }
    else {
        cout << "No";
    }

    return 0;
}

/*
    SAMPLE INPUT:
    anagram
    grammar
    3

    SAMPLE OUTPUT:
    Yes

    VS CODE TERMINAL:

    1. Save as main.cpp

    2. Compile:
       g++ -std=c++17 main.cpp -o main

    3. Run:
       .\main.exe

    4. Enter:
       anagram
       grammar
       3

    TIME COMPLEXITY:
    O(N) average

    SPACE COMPLEXITY:
    O(K) where K is the number of distinct characters.
*/

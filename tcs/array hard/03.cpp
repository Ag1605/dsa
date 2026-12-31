
#include <bits/stdc++.h>
using namespace std;

/*
    Q. COUNT FAKE PALINDROME SUBSTRINGS

    ORIGINAL QUESTION:

    Given a string S, count the number of substrings
    that can be rearranged to form a palindrome.

    A substring is valid if at most one character
    has an odd frequency.

    APPROACH:
    Prefix XOR + Bitmask + Unordered Map

    1. Use a bitmask to store character frequency parity.
    2. Toggle the current character's bit.
    3. Check the same mask for zero odd frequencies.
    4. Check masks differing by one bit for one odd frequency.
    5. Store the current mask for future substrings.
*/

long long countFakePalindromes(string s) {

    unordered_map<int, long long> mp;

    // Empty prefix starts with mask 0
    mp[0] = 1;

    int mask = 0;

    long long ans = 0;

    for (int i = 0; i < s.length(); i++) {

        // Find the bit position of current character
        int bit = s[i] - 'A';

        // Toggle its frequency parity
        mask = mask ^ (1 << bit);

        // Case 1: All characters have even frequency
        ans += mp[mask];

        // Case 2: Exactly one character has odd frequency
        for (int j = 0; j < 26; j++) {

            int newMask = mask ^ (1 << j);

            ans += mp[newMask];
        }

        // Save current prefix mask
        mp[mask]++;
    }

    return ans;
}

int main() {

    string s;
    cin >> s;

    cout << countFakePalindromes(s) << endl;

    return 0;
}

/*
    SAMPLE INPUT:
    ABAB

    SAMPLE OUTPUT:
    7

    VS CODE TERMINAL:

    1. Save as main.cpp

    2. Compile:
       g++ -std=c++17 main.cpp -o main

    3. Run:
       .\main.exe

    4. Enter:
       ABAB

    TIME COMPLEXITY:
    O(26 * N), effectively O(N).

    SPACE COMPLEXITY:
    O(N), for the unordered_map.
*/


#include <bits/stdc++.h>
using namespace std;

/*
    Q. COUNT FAKE PALINDROME SUBSTRINGS

    ORIGINAL QUESTION:

    Given a string S, count the number of different
    substrings which are fake palindromes.

    A fake palindrome is a substring whose characters
    can be rearranged to form a palindrome.

    A substring is valid if at most one character
    has an odd frequency.

    APPROACH:
    Brute Force + Frequency Array

    1. Generate every possible substring.
    2. Maintain character frequencies.
    3. Track the number of characters with odd frequency.
    4. If odd <= 1, count the substring.
*/

long long countFakePalindromes(string s) {

    int n = s.length();

    long long ans = 0;

    // Try every starting index
    for (int i = 0; i < n; i++) {

        // Frequency array for current substring
        int freq[26] = {0};

        // Number of characters having odd frequency
        int odd = 0;

        // Extend the substring
        for (int j = i; j < n; j++) {

            int index = s[j] - 'A';

            // If frequency was even, it becomes odd
            if (freq[index] % 2 == 0) {
                odd++;
            }
            // If frequency was odd, it becomes even
            else {
                odd--;
            }

            // Update frequency
            freq[index]++;

            // At most one odd frequency means valid
            if (odd <= 1) {
                ans++;
            }
        }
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
    O(N^2)

    SPACE COMPLEXITY:
    O(1), because frequency array has fixed size 26.
*/

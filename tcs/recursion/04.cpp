
#include <bits/stdc++.h>
using namespace std;

/*
    Q13. GENERATE BINARY STRINGS WITHOUT CONSECUTIVE 1s

    ORIGINAL QUESTION:

    A robotics laboratory uses binary control signals
    to operate dangerous machines.

    To avoid system overheating, two consecutive 1s
    are not allowed in any signal.

    Your task is to generate all safe binary strings
    of length K.

    Example:

    Input:
    K = 3

    Output:
    000
    001
    010
    100
    101

    APPROACH:
    Recursion + Backtracking

    1. Start with an empty string.
    2. If length becomes K, print the string.
    3. Add 0 and make a recursive call.
    4. Remove the last character.
    5. Add 1 only if the previous character is not 1.
    6. Make another recursive call.
    7. Remove the last character.
*/

// Function to generate valid binary strings
void generateStrings(int K, string &ans) {

    // Base condition: string reaches length K
    if (ans.length() == K) {
        cout << ans << endl;
        return;
    }

    // Choice 1: Add 0 (always allowed)
    ans.push_back('0');

    // Recursive call
    generateStrings(K, ans);

    // Backtracking: Remove the last character
    ans.pop_back();

    // Choice 2: Add 1 only if previous character is not 1
    if (ans.empty() || ans.back() != '1') {

        ans.push_back('1');

        // Recursive call
        generateStrings(K, ans);

        // Backtracking
        ans.pop_back();
    }
}

int main() {

    int K;

    // Take input
    cin >> K;

    // Initially the string is empty
    string ans = "";

    // Start recursion
    generateStrings(K, ans);

    return 0;
}

/*
    SAMPLE INPUT:
    3

    SAMPLE OUTPUT:
    000
    001
    010
    100
    101

    VS CODE TERMINAL:

    1. Save as main.cpp

    2. Compile:
       g++ -std=c++17 main.cpp -o main

    3. Run:
       .\main.exe

    4. Enter:
       3

    TIME COMPLEXITY:
    O(K * F(K+2))

    F represents Fibonacci numbers.
    There are F(K+2) valid strings, each of length K.

    SPACE COMPLEXITY:
    O(K) auxiliary recursion space.
*/


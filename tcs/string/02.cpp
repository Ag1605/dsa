
#include <bits/stdc++.h>
using namespace std;

/*
    Q1. THE CHRONO-SIGNAL REVERSAL DIRECTIVE

    ORIGINAL QUESTION:

    Given T transmissions, where each transmission
    is represented by a string S.

    Reverse each string character by character
    and print the reversed string.

    APPROACH:
    STL reverse() + While Loop

    1. Take the number of test cases T.
    2. Use while(t--) to process each test case.
    3. Take string S as input.
    4. Use reverse(s.begin(), s.end()).
    5. Print the reversed string.
*/

int main() {

    int t;
    cin >> t;

    // Process multiple test cases
    while (t--) {

        string s;
        cin >> s;

        // STL function to reverse the string
        reverse(s.begin(), s.end());

        // Print reversed string
        cout << s << endl;
    }

    return 0;
}

/*
    SAMPLE INPUT:

    2
    ninja
    MoM

    SAMPLE OUTPUT:

    ajnin
    MoM


    VS CODE TERMINAL:

    STEP 1: Save file as main.cpp

    STEP 2: Compile:
    g++ main.cpp -o main

    STEP 3: Run:
    .\main

    STEP 4: Enter input:

    2
    ninja
    MoM

    STEP 5: Press Enter.


    TIME COMPLEXITY:

    O(N) - STL reverse visits each character
    and swaps characters in-place.

    SPACE COMPLEXITY:

    O(1) - Reversal is done in-place.
*/

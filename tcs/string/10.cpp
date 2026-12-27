
#include <bits/stdc++.h>
using namespace std;

/*
    Q10. THE ALTERNATING SIGNAL FUSION MECHANISM

    ORIGINAL QUESTION:

    Two classified communication signals S1 and S2
    must be fused to reconstruct a composite transmission.

    Fusion Protocol:

    1. Take the first character of S1.
    2. Then take the first character of S2.
    3. Continue alternating in this manner.
    4. If one string ends, append the remaining portion
       of the other string.

    Your objective is to generate the fully fused
    transmission.

    INPUT FORMAT:
    First line: S1
    Second line: S2

    OUTPUT FORMAT:
    Return the alternately merged string.

    CONSTRAINT:
    1 <= |S1|, |S2| <= 10^3

    APPROACH:
    Two Pointers + While Loop

    1. Create an empty result string.
    2. Use two pointers i and j.
    3. Add one character from S1.
    4. Add one character from S2.
    5. Repeat until one string ends.
    6. Append the remaining characters.
*/

string mergeStrings(string S1, string S2) {

    // Stores the final merged string
    string result = "";

    // Two pointers for both strings
    int i = 0;
    int j = 0;

    // Continue while both strings have characters
    while (i < S1.length() && j < S2.length()) {

        // Take one character from S1
        result += S1[i];

        // Take one character from S2
        result += S2[j];

        // Move both pointers forward
        i++;
        j++;
    }

    // Add remaining characters of S1
    while (i < S1.length()) {

        result += S1[i];

        i++;
    }

    // Add remaining characters of S2
    while (j < S2.length()) {

        result += S2[j];

        j++;
    }

    // Return the merged string
    return result;
}

int main() {

    string S1, S2;

    // Take input for both strings
    cin >> S1;
    cin >> S2;

    // Merge and print both strings
    cout << mergeStrings(S1, S2) << endl;

    return 0;
}

/*
    SAMPLE INPUT 1:
    Hello
    Bye

    SAMPLE OUTPUT 1:
    HBeylelo

    SAMPLE INPUT 2:
    abc
    def

    SAMPLE OUTPUT 2:
    adbecf

    SAMPLE INPUT 3:
    abcde
    xy

    SAMPLE OUTPUT 3:
    axbycde

    VS CODE TERMINAL:

    1. Save the file as main.cpp

    2. Compile:
       g++ -std=c++17 main.cpp -o main

    3. Run:
       .\main.exe

    4. Enter:
       Hello
       Bye

    OUTPUT:
       HBeylelo

    TIME COMPLEXITY: O(N + M)
    SPACE COMPLEXITY: O(N + M)

    N = length of S1
    M = length of S2

    The result string requires O(N + M) space.
*/

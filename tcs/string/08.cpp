
#include <bits/stdc++.h>
using namespace std;

/*
    Q8. THE UNIVERSAL CASE NORMALIZATION ENGINE

    ORIGINAL QUESTION:

    Given a string s, transform all uppercase English
    letters into their lowercase equivalents without
    modifying other characters.

    INPUT FORMAT:
    A single string s.

    OUTPUT FORMAT:
    Return the transformed lowercase string.

    CONSTRAINT:
    1 <= |s| <= 10^5

    APPROACH:
    Using the built-in tolower() function.

    1. Take the input string.
    2. Traverse each character using a loop.
    3. Convert each character into lowercase using tolower().
    4. Print the updated string.
*/

string convertToLowercase(string s) {

    // Traverse every character of the string
    for (int i = 0; i < s.length(); i++) {

        // Convert the current character to lowercase
        s[i] = tolower((unsigned char)s[i]);
    }

    // Return the converted string
    return s;
}

int main() {

    string s;

    // Take input
    cin >> s;

    // Convert and print the result
    cout << convertToLowercase(s) << endl;

    return 0;
}

/*
    SAMPLE INPUT 1:
    ABCddE

    SAMPLE OUTPUT 1:
    abcdde

    SAMPLE INPUT 2:
    LMNOppQQ

    SAMPLE OUTPUT 2:
    lmnoppqq

    SAMPLE INPUT 3:
    CyBeRSeCuRiTy

    SAMPLE OUTPUT 3:
    cybersecurity

    VS CODE TERMINAL:

    1. Save the file as main.cpp

    2. Compile:
       g++ -std=c++17 main.cpp -o main

    3. Run:
       .\main.exe

    4. Enter:
       ABCddE

    OUTPUT:
       abcdde

    TIME COMPLEXITY: O(N)
    SPACE COMPLEXITY: O(1) auxiliary space
    (Input string storage is excluded.)
*/

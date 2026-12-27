
#include <bits/stdc++.h>
using namespace std;

/*
    Q4. LARGEST ODD NUMERICAL SUBSTRING

    ORIGINAL QUESTION:

    Given a numeric string num, find the largest-valued
    contiguous substring that represents an odd integer.

    If no odd substring exists, return an empty string.

    APPROACH:
    String Traversal

    1. Traverse the string.
    2. Find the rightmost odd digit.
    3. Store its index.
    4. Return the substring from index 0
       to the rightmost odd digit.
*/

int main() {

    string num;
    cin >> num;

    // Store the index of the rightmost odd digit
    int last = -1;

    // Traverse the string
    for (int i = 0; i < num.length(); i++) {

        // Check whether current digit is odd
        if ((num[i] - '0') % 2 != 0) {

            // Update the rightmost odd position
            last = i;
        }
    }

    // Check whether any odd digit exists
    if (last == -1) {

        // No odd substring exists
        cout << "\"\"" << endl;
    }
    else {

        // Extract substring from beginning
        // to the rightmost odd digit
        cout << num.substr(0, last + 1) << endl;
    }

    return 0;
}

/*
    SAMPLE INPUT 1:

    52

    SAMPLE OUTPUT 1:

    5


    SAMPLE INPUT 2:

    4206

    SAMPLE OUTPUT 2:

    ""


    SAMPLE INPUT 3:

    35428

    SAMPLE OUTPUT 3:

    35


    VS CODE TERMINAL:

    STEP 1: Save file as main.cpp

    STEP 2: Compile:
    g++ main.cpp -o main

    STEP 3: Run:
    .\main

    STEP 4: Enter input:

    35428

    STEP 5: Press Enter.


    TIME COMPLEXITY:

    O(N) - One traversal of the string.

    SPACE COMPLEXITY:

    O(1) - Only one extra variable is used.
*/

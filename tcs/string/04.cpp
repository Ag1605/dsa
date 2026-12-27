
#include <bits/stdc++.h>
using namespace std;

/*
    Q3. THE EMBEDDED TREASURY AGGREGATION SYSTEM

    ORIGINAL QUESTION:

    Given a string containing alphabets and digits,
    extract all continuous groups of digits.

    Treat each group as a single integer and
    calculate their total sum.

    APPROACH:
    String Traversal + Number Formation

    1. Traverse the string character by character.
    2. If the character is a digit, build a number.
    3. If the character is an alphabet, add the
       formed number to the sum.
    4. Reset the current number.
    5. Add the last number after the loop.
*/

int main() {

    string s;
    cin >> s;

    // Store the current number
    int num = 0;

    // Store the total sum
    int sum = 0;

    // Traverse the string
    for (int i = 0; i < s.length(); i++) {

        // Check whether current character is a digit
        if (isdigit(s[i])) {

            // Build the number digit by digit
            num = num * 10 + (s[i] - '0');
        }
        else {

            // Add the formed number to sum
            sum += num;

            // Reset number for the next group
            num = 0;
        }
    }

    // Add the last number if string ends with digits
    sum += num;

    // Print the final sum
    cout << sum << endl;

    return 0;
}

/*
    SAMPLE INPUT 1:

    1abc23

    SAMPLE OUTPUT 1:

    24


    SAMPLE INPUT 2:

    geeks4geeks

    SAMPLE OUTPUT 2:

    4


    VS CODE TERMINAL:

    STEP 1: Save file as main.cpp

    STEP 2: Compile:
    g++ main.cpp -o main

    STEP 3: Run:
    .\main

    STEP 4: Enter input:

    1abc23

    STEP 5: Press Enter.


    TIME COMPLEXITY:

    O(N) - Traversing the string once.

    SPACE COMPLEXITY:

    O(1) - Only two extra variables are used.
*/

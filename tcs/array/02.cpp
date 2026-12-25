
#include <bits/stdc++.h>
using namespace std;

/*
    QUESTION:

    A digital vault in CyberRealm stores commands in an
    encoded binary string.

    The string consists of binary digits separated by
    operation codes:

    A -> AND
    B -> OR
    C -> XOR

    The string must be processed strictly from left to right,
    ignoring conventional operator precedence.

    If the string is NULL, return -1.

    Determine the final binary result.

    Example:

    Input:
    1C0C1C1A0B1

    Output:
    1

    Explanation:

    1 XOR 0 = 1
    1 XOR 1 = 0
    0 XOR 1 = 1
    1 AND 0 = 0
    0 OR 1 = 1

    Final Answer = 1
*/


int main() {

    // STEP 1: Declare a string to store the input
    string s;

    // STEP 2: Take input from the user
    getline(cin, s);


    // STEP 3: Check whether the string is NULL or empty
    if (s.empty() || s == "NULL") {
        cout << -1 << endl;
        return 0;
    }


    // STEP 4: Store the first binary digit
    // This will be our initial result
    int result = s[0] - '0';


    // STEP 5: Traverse the string from left to right
    // i = 1 because index 0 contains the first digit
    // Each operation has an operator and a following digit

    for (int i = 1; i < s.length(); i += 2) {

        // STEP 6: Get the operator
        char op = s[i];

        // STEP 7: Get the next binary digit
        int num = s[i + 1] - '0';


        // STEP 8: Perform the corresponding operation

        if (op == 'A') {

            // AND operation
            result = result & num;

        }
        else if (op == 'B') {

            // OR operation
            result = result | num;

        }
        else if (op == 'C') {

            // XOR operation
            result = result ^ num;

        }

    }


    // STEP 9: Print the final binary result
    cout << result << endl;


    return 0;
}


/*
    HOW TO TAKE INPUT IN VS CODE TERMINAL:

    SAMPLE INPUT:

    1C0C1C1A0B1

    SAMPLE OUTPUT:

    1


    HOW TO RUN THE PROGRAM:

    1. Save the file as main.cpp

    2. Open VS Code Terminal.

    3. Compile the program:

       g++ main.cpp -o main

    4. Run the program:

       .\main

    5. Enter the input:

       1C0C1C1A0B1

    6. Press Enter.

    OUTPUT:

       1


    FOR LINUX OR MAC:

       ./main


    IMPORTANT:
    getline(cin, s) reads the complete input line.
    This also allows us to detect an empty input string.
*/


#include <bits/stdc++.h>
using namespace std;

/*
    Q9. THE DECIMAL STABILIZATION DIRECTIVE

    ORIGINAL QUESTION:

    Given a numeric string str, round it to the nearest
    multiple of 10.

    RULES:

    1. If two multiples are equally distant, select
       the smaller multiple.

    2. The number may be extremely large.

    INPUT FORMAT:
    A single numeric string str.

    OUTPUT FORMAT:
    Return the rounded multiple as a string.

    CONSTRAINT:
    1 <= |str| <= 10^5

    APPROACH:
    String + Manual Carry

    1. Check the last digit.
    2. Remove the last digit from the string.
    3. If last digit <= 5, append 0.
    4. If last digit > 5, add 1 to the remaining
       string manually.
    5. Handle carry if digits are 9.
    6. Append 0 and return the answer.
*/

string roundToNearest10(string str) {

    // Get the last digit of the number
    int lastDigit = str[str.length() - 1] - '0';

    // Remove the last digit
    string result = str.substr(0, str.length() - 1);

    // If last digit is 5 or less, round down
    if (lastDigit <= 5) {

        result += '0';

        return result;
    }

    // If last digit is greater than 5,
    // we need to round up.

    int i = result.length() - 1;

    // Add 1 to the remaining number
    while (i >= 0 && result[i] == '9') {

        // Change 9 to 0 and carry 1
        result[i] = '0';

        i--;
    }

    // If we find a digit other than 9,
    // increase it by 1
    if (i >= 0) {

        result[i]++;
    }
    else {

        // If all digits were 9,
        // add 1 at the beginning
        result = '1' + result;
    }

    // Append 0 to make it a multiple of 10
    result += '0';

    return result;
}

int main() {

    string str;

    // Take the large number as a string
    cin >> str;

    // Round the number and print the result
    cout << roundToNearest10(str) << endl;

    return 0;
}

/*
    SAMPLE INPUT 1:
    29

    SAMPLE OUTPUT 1:
    30

    SAMPLE INPUT 2:
    15

    SAMPLE OUTPUT 2:
    10

    SAMPLE INPUT 3:
    123456789

    SAMPLE OUTPUT 3:
    123456790

    SAMPLE INPUT 4:
    999

    SAMPLE OUTPUT 4:
    1000

    SAMPLE INPUT 5:
    9

    SAMPLE OUTPUT 5:
    10

    VS CODE TERMINAL:

    1. Save the file as main.cpp

    2. Compile:
       g++ -std=c++17 main.cpp -o main

    3. Run:
       .\main.exe

    4. Enter:
       29

    OUTPUT:
       30

    TIME COMPLEXITY: O(N)
    SPACE COMPLEXITY: O(N)
    N = length of the input string.
*/

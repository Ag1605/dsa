
#include <bits/stdc++.h>
using namespace std;

/*
    Q2. STRUCTURALLY SYMMETRICAL MANUSCRIPT

    ORIGINAL QUESTION:

    Given a string S, check whether it is a palindrome
    after applying the following rules:

    1. Consider only alphabets and digits.
    2. Ignore spaces and special characters.
    3. Comparison must be case-insensitive.

    APPROACH:
    Two Pointers

    1. Initialize left and right pointers.
    2. Skip special characters and spaces.
    3. Convert both characters to lowercase.
    4. Compare both characters.
    5. If they are different, return No.
    6. If all characters match, return Yes.
*/

int main() {

    int t;
    cin >> t;

    // Remove newline after reading T
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    // Process multiple test cases
    while (t--) {

        string s;
        getline(cin, s);

        // Initialize two pointers
        int left = 0;
        int right = s.length() - 1;

        bool isPalindrome = true;

        // Compare characters from both ends
        while (left < right) {

            // Skip special characters from left
            if (!isalnum((unsigned char)s[left])) {
                left++;
                continue;
            }

            // Skip special characters from right
            if (!isalnum((unsigned char)s[right])) {
                right--;
                continue;
            }

            // Convert both characters to lowercase
            char a = tolower((unsigned char)s[left]);
            char b = tolower((unsigned char)s[right]);

            // Compare both characters
            if (a != b) {

                isPalindrome = false;
                break;
            }

            // Move both pointers
            left++;
            right--;
        }

        // Print the result
        if (isPalindrome) {
            cout << "Yes" << endl;
        }
        else {
            cout << "No" << endl;
        }
    }

    return 0;
}

/*
    SAMPLE INPUT:

    2
    A man, a plan, a canal: Panama
    A1b22Ba

    SAMPLE OUTPUT:

    Yes
    No


    VS CODE TERMINAL:

    STEP 1: Save file as main.cpp

    STEP 2: Compile:
    g++ main.cpp -o main

    STEP 3: Run:
    .\main

    STEP 4: Enter input:

    2
    A man, a plan, a canal: Panama
    A1b22Ba

    STEP 5: Press Enter.


    TIME COMPLEXITY:

    O(N) - Each character is visited at most once.

    SPACE COMPLEXITY:

    O(1) - No extra data structure is used.
*/

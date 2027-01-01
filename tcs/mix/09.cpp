
/*
PROBLEM: Add Two Binary Numbers (Strings)

Given two binary numbers represented as strings,
calculate their sum and print the result in binary.

The numbers can be very large, so do not convert
them into integer data types.

INPUT:
1010
1011

OUTPUT:
10101
*/

#include <bits/stdc++.h>
using namespace std;

int main() {

    string A, B;

    // Take two binary strings as input
    cin >> A >> B;

    // Start from the last index of both strings
    int i = A.size() - 1;
    int j = B.size() - 1;

    int carry = 0;

    // Store the binary answer
    string ans = "";

    // Continue until both strings and carry are finished
    while (i >= 0 || j >= 0 || carry) {

        int x = 0;
        int y = 0;

        // Get digit from first string
        if (i >= 0) {
            x = A[i] - '0';
            i--;
        }

        // Get digit from second string
        if (j >= 0) {
            y = B[j] - '0';
            j--;
        }

        // Add both digits and carry
        int sum = x + y + carry;

        // Calculate current binary digit
        ans += char((sum % 2) + '0');

        // Calculate new carry
        carry = sum / 2;
    }

    // Reverse because addition was done right to left
    reverse(ans.begin(), ans.end());

    // Print final binary sum
    cout << ans << endl;

    return 0;
}

/*
TIME COMPLEXITY: O(N)
SPACE COMPLEXITY: O(N)
*/

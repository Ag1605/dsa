
#include <iostream>
#include <string>
#include <stack>
#include <cctype>

using namespace std;

class Solution {
public:
    string decodeString(string s) {

        // Stack to store repetition numbers.
        stack<int> numStack;

        // Stack to store previous strings.
        stack<string> strStack;

        // Stores the current string being decoded.
        string curr = "";

        // Stores the repetition number.
        int num = 0;

        // Traverse the input string character by character.
        for (int i = 0; i < s.size(); i++) {

            // CASE 1: If current character is a digit.
            if (isdigit(s[i])) {

                // Convert character into integer and
                // build a multi-digit number.
                num = num * 10 + (s[i] - '0');
            }

            // CASE 2: If we encounter opening bracket '['.
            else if (s[i] == '[') {

                // Save the repetition number in numStack.
                numStack.push(num);

                // Save the previous string in strStack.
                strStack.push(curr);

                // Reset num for the next number.
                num = 0;

                // Start building a new current string.
                curr = "";
            }

            // CASE 3: If we encounter closing bracket ']'.
            else if (s[i] == ']') {

                // Get the repetition count from the top.
                int repeat = numStack.top();

                // Remove that number from the stack.
                numStack.pop();

                // Get the previous string.
                string prev = strStack.top();

                // Remove the previous string from the stack.
                strStack.pop();

                // Temporary string to store repeated characters.
                string temp = "";

                // Repeat the current string 'repeat' times.
                for (int j = 0; j < repeat; j++) {

                    temp += curr;
                }

                // Combine previous string and repeated string.
                curr = prev + temp;
            }

            // CASE 4: If it is a normal alphabet character.
            else {

                // Add the character to the current string.
                curr += s[i];
            }
        }

        // Return the completely decoded string.
        return curr;
    }
};

int main() {

    Solution obj;

    // Input encoded string.
    string s = "3[a2[c]]";

    // Call the function and store the decoded result.
    string ans = obj.decodeString(s);

    // Print the final decoded string.
    cout << "Decoded String: " << ans << endl;

    return 0;
}

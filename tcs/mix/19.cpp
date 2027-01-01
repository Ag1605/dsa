
/*
Problem: Parking Fee Calculation

Calculate parking charges based on the number of hours.

First 2 hours  : Rs. 100 per hour
Next 3 hours   : Rs. 50 per hour
Beyond 5 hours : Rs. 20 per hour

Valid input must be an integer between 0 and 10^9.
If input is invalid, print "error".
Leading zeros are allowed.
*/

#include <bits/stdc++.h>
using namespace std;

int main() {

    string input;
    cin >> input;

    // Empty input is invalid.
    if (input.empty()) {
        cout << "error";
        return 0;
    }

    // Check that every character is a digit.
    for (int i = 0; i < input.size(); i++) {

        if (input[i] < '0' || input[i] > '9') {
            cout << "error";
            return 0;
        }
    }

    // Remove leading zeros for easier range validation.
    int start = 0;

    while (start < input.size() - 1 && input[start] == '0') {
        start++;
    }

    string number = input.substr(start);

    // Maximum allowed value is 1000000000.
    string maximum = "1000000000";

    if (number.size() > maximum.size() ||
        (number.size() == maximum.size() && number > maximum)) {

        cout << "error";
        return 0;
    }

    // Convert validated input into an integer.
    long long n = stoll(number);

    long long fee = 0;

    // Case 1: First 2 hours.
    if (n <= 2) {
        fee = n * 100;
    }

    // Case 2: 3rd to 5th hour.
    else if (n <= 5) {
        fee = 200 + (n - 2) * 50;
    }

    // Case 3: Beyond 5 hours.
    else {
        fee = 350 + (n - 5) * 20;
    }

    cout << fee << endl;

    return 0;
}

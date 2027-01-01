
/*
PROBLEM: Find the Duplicate and Missing Number

Given an array of size N containing numbers
from 0 to N-1.

Exactly one number appears twice.
Exactly one number is missing.

Find and print:
1. Duplicate number
2. Missing number

INPUT:
5
0 1 2 2 4

OUTPUT:
2 3
*/

#include <bits/stdc++.h>
using namespace std;

int main() {

    int n;
    cin >> n;

    vector<int> arr(n);

    // Take array input
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    // Create frequency array
    vector<int> freq(n, 0);

    // Count frequency of every number
    for (int i = 0; i < n; i++) {

        freq[arr[i]]++;
    }

    int duplicate = -1;
    int missing = -1;

    // Find duplicate and missing number
    for (int i = 0; i < n; i++) {

        if (freq[i] == 2) {

            duplicate = i;
        }

        else if (freq[i] == 0) {

            missing = i;
        }
    }

    // Print duplicate first, then missing
    cout << duplicate << " " << missing << endl;

    return 0;
}

/*
TIME COMPLEXITY: O(N)
SPACE COMPLEXITY: O(N)
*/

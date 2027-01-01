
/*
Problem: Valid Soldier Arrangement with Allowed Values

You are given N soldiers and R distinct allowed numbers.
Arrange the soldiers such that:

1. Every soldier gets a number from the allowed values.
2. No two adjacent soldiers have the same number.
3. The first soldier must have number 1.
4. The last soldier must have number end.

Print the total number of valid arrangements modulo 1000000007.
*/

#include <bits/stdc++.h>
using namespace std;

const long long MOD = 1000000007;

int main() {

    int N, R;
    cin >> N >> R;

    // Read allowed values.
    // We don't need their actual values for the calculation.
    for (int i = 0; i < R; i++) {
        long long x;
        cin >> x;
    }

    int end;
    cin >> end;

    // Initially, the first soldier has number 1.
    long long same = 1;
    long long different = 0;

    // Process the remaining N - 1 soldiers.
    for (int i = 2; i <= N; i++) {

        // Ways to end with a number different from 1.
        long long newDifferent =
            (same + different * (R - 2)) % MOD;

        // Ways to end with number 1.
        long long newSame =
            (different * (R - 1)) % MOD;

        // Update both states.
        same = newSame;
        different = newDifferent;
    }

    // Check the required last soldier's number.
    if (end == 1) {
        cout << same << endl;
    }
    else {
        cout << different << endl;
    }

    return 0;
}

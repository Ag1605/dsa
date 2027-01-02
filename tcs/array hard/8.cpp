
/*
PROBLEM: Josephus Problem - Last Remaining Person

There are N people standing in a circle, numbered
from 1 to N.

Counting starts from person 1.
Every K-th person is eliminated.

After elimination, counting continues from the
next remaining person, starting again with count 1.

Find the position of the last remaining person.

APPROACH:
Use the Josephus recurrence formula.

J(1, K) = 0

J(N, K) = (J(N-1, K) + K) % N

The formula uses 0-based indexing.
Add 1 to get the final 1-based position.
*/

#include <bits/stdc++.h>
using namespace std;

int main() {

    long long n, k;

    // Read number of people and elimination interval.
    cin >> n >> k;

    // Initially, one person remains at index 0.
    long long survivor = 0;

    // Calculate the survivor's position
    // for every circle size from 2 to n.
    for (long long i = 2; i <= n; i++) {

        survivor = (survivor + k) % i;
    }

    // Convert 0-based position to 1-based position.
    cout << survivor + 1 << endl;

    return 0;
}

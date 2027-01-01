
/*
PROBLEM: Check Equal Count of Odd and Even Elements

Given an array of size N:

1. Count odd elements.
2. Count even elements.
3. If both counts are equal, print N.
4. Otherwise, print 0.

Zero is considered even.
Negative numbers follow normal parity rules.

INPUT:
6
1 2 3 4 5 6

OUTPUT:
6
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

    // Initialize counters
    int even = 0;
    int odd = 0;

    // Count odd and even elements
    for (int i = 0; i < n; i++) {

        if (arr[i] % 2 == 0) {

            even++;
        }
        else {

            odd++;
        }
    }

    // Check whether both counts are equal
    if (even == odd) {

        cout << n << endl;
    }
    else {

        cout << 0 << endl;
    }

    return 0;
}

/*
TIME COMPLEXITY: O(N)
AUXILIARY SPACE COMPLEXITY: O(1)
*/

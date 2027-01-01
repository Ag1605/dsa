
/*
PROBLEM: Find All Peak Elements in an Array

Given an array of N integers, find all peak elements.

An element is a peak if it is strictly greater
than its adjacent elements.

Conditions:
1. First element: Greater than second element.
2. Middle element: Greater than previous and next.
3. Last element: Greater than second-last element.
4. If N = 1, the only element is a peak.

Print all peak elements in original order.
If no peak exists, print NONE.

INPUT:
7
1 3 2 5 4 6 1

OUTPUT:
3 5 6
*/

#include <bits/stdc++.h>
using namespace std;

int main() {

    int n;
    cin >> n;

    vector<int> a(n);

    // Take array input
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    bool found = false;

    // Traverse the array
    for (int i = 0; i < n; i++) {

        // Special case: Only one element
        if (n == 1) {
            cout << a[i] << " ";
            found = true;
        }

        // Check first element
        else if (i == 0) {

            if (a[i] > a[i + 1]) {
                cout << a[i] << " ";
                found = true;
            }
        }

        // Check last element
        else if (i == n - 1) {

            if (a[i] > a[i - 1]) {
                cout << a[i] << " ";
                found = true;
            }
        }

        // Check middle elements
        else {

            if (a[i] > a[i - 1] && a[i] > a[i + 1]) {
                cout << a[i] << " ";
                found = true;
            }
        }
    }

    // If no peak element is found
    if (found == false) {
        cout << "NONE";
    }

    return 0;
}

/*
TIME COMPLEXITY: O(N)
SPACE COMPLEXITY: O(N)
*/

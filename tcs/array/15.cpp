
#include <bits/stdc++.h>
using namespace std;

/*
    Q10. THE EQUILIBRIUM SENTINEL

    APPROACH:
    Left Maximum + Right Minimum

    Find the first element such that:
    1. All elements on its left are smaller.
    2. All elements on its right are greater.

    Return -1 if no such element exists.
*/

int main() {

    int n;
    cin >> n;

    vector<int> arr(n);

    // Take array input
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    if (n < 3) {
        cout << -1 << endl;
        return 0;
    }

    vector<int> leftMax(n);
    vector<int> rightMin(n);

    // Fill leftMax
    leftMax[0] = arr[0];

    for (int i = 1; i < n; i++) {

        leftMax[i] = max(leftMax[i-1], arr[i-1]);
    }

    // Fill rightMin
    rightMin[n-1] = arr[n-1];

    for (int i = n-2; i >= 0; i--) {

        rightMin[i] = min(rightMin[i+1], arr[i+1]);
    }

    // Check every middle element
    for (int i = 1; i < n-1; i++) {

        if (leftMax[i] < arr[i] &&
            arr[i] < rightMin[i]) {

            cout << arr[i] << endl;

            return 0;
        }
    }

    // No valid element found
    cout << -1 << endl;

    return 0;
}

/*
    SAMPLE INPUT:
    4
    4 2 5 7

    SAMPLE OUTPUT:
    5

    VS CODE TERMINAL:

    Compile:
    g++ main.cpp -o main

    Run:
    .\main

    Enter:
    4
    4 2 5 7

    TIME COMPLEXITY: O(n)
    SPACE COMPLEXITY: O(n)
*/

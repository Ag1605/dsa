
/*
PROBLEM: Maximum Subarray Sum and Subarray
         using Kadane's Algorithm

Given an integer array of size N, find the contiguous
subarray having the maximum possible sum.

Print:
1. Maximum subarray sum.
2. Elements of the selected subarray.

Tie-breaking rules:
1. Choose the subarray with the smallest starting index.
2. If starting indices are equal, choose the shortest
   subarray.

APPROACH:
1. Use Kadane's Algorithm.
2. At every index, decide whether to extend the
   previous subarray or start a new one.
3. Maintain current sum and maximum sum.
4. Track starting and ending indices.
5. Apply the given tie-breaking rules.
*/

#include <bits/stdc++.h>
using namespace std;

int main() {

    int n;
    cin >> n;

    vector<long long> arr(n);

    // Read array elements.
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    // Initially, consider the first element.
    long long currentSum = arr[0];
    long long maxSum = arr[0];

    // Starting index of the current subarray.
    int currentStart = 0;

    // Starting and ending indices of the best subarray.
    int bestStart = 0;
    int bestEnd = 0;

    // Apply Kadane's Algorithm.
    for (int i = 1; i < n; i++) {

        // Option 1: Extend the previous subarray.
        long long extend = currentSum + arr[i];

        // Option 2: Start a new subarray.
        long long startNew = arr[i];

        // Choose the better option.
        // If equal, extend to preserve the earlier start.
        if (startNew > extend) {

            currentSum = startNew;
            currentStart = i;

        }
        else {

            currentSum = extend;
        }

        // Update the best answer.
        if (currentSum > maxSum) {

            maxSum = currentSum;
            bestStart = currentStart;
            bestEnd = i;

        }
        else if (currentSum == maxSum) {

            // Prefer the smaller starting index.
            if (currentStart < bestStart) {

                bestStart = currentStart;
                bestEnd = i;

            }

            // If starting indices are equal,
            // prefer the shorter subarray.
            else if (currentStart == bestStart &&
                     i - currentStart < bestEnd - bestStart) {

                bestEnd = i;
            }
        }
    }

    // Print maximum subarray sum.
    cout << maxSum << endl;

    // Print the selected contiguous subarray.
    for (int i = bestStart; i <= bestEnd; i++) {

        if (i > bestStart) {
            cout << " ";
        }

        cout << arr[i];
    }

    cout << endl;

    return 0;
}


/*
Problem: Maximum Product Subset

Given an array containing negative numbers, zeros,
and positive numbers, find the maximum product
possible by selecting a non-empty subset.

The relative order of selected elements does not matter.
*/

#include <bits/stdc++.h>
using namespace std;

int main() {

    int N;
    cin >> N;

    vector<long long> arr(N);

    long long product = 1;

    int negativeCount = 0;
    int zeroCount = 0;
    int positiveCount = 0;

    // Store the largest negative number.
    // It is the negative number closest to zero.
    long long largestNegative = LLONG_MIN;

    for (int i = 0; i < N; i++) {
        cin >> arr[i];

        if (arr[i] == 0) {
            zeroCount++;
        }
        else if (arr[i] < 0) {

            negativeCount++;

            product *= arr[i];

            // Find the negative number closest to zero.
            largestNegative = max(largestNegative, arr[i]);
        }
        else {

            positiveCount++;

            product *= arr[i];
        }
    }

    // Case 1: All elements are zero.
    if (zeroCount == N) {
        cout << 0 << endl;
    }

    // Case 2: Only one negative number and no positive number.
    else if (negativeCount == 1 && positiveCount == 0) {

        // If zero exists, selecting zero gives a better product.
        if (zeroCount > 0) {
            cout << 0 << endl;
        }
        else {
            cout << largestNegative << endl;
        }
    }

    // Case 3: Normal calculation.
    else {

        // If negative count is odd,
        // remove the negative number closest to zero.
        if (negativeCount % 2 != 0) {
            product /= largestNegative;
        }

        cout << product << endl;
    }

    return 0;
}

#include <bits/stdc++.h>
using namespace std;

/*
    Problem: Royal Cake Division

    Goal:
    Divide the array into K + 1 contiguous pieces.

    Maximize the minimum sweetness among all pieces.

    Approach:
    Binary Search on Answer + Greedy
*/

// Function to check if we can create K + 1 pieces
// where every piece has at least 'mid' sweetness.
bool isPossible(vector<int>& arr, int n, int k, long long mid) {

    long long sum = 0;

    // Count completed pieces
    int pieces = 0;

    // Traverse the array
    for (int i = 0; i < n; i++) {

        // Add current sweetness
        sum += arr[i];

        // If required sweetness is achieved
        if (sum >= mid) {

            // Complete one piece
            pieces++;

            // Reset sum for the next piece
            sum = 0;
        }
    }

    // We need at least K + 1 pieces
    return pieces >= k + 1;
}

int main() {

    int n, k;
    cin >> n >> k;

    vector<int> arr(n);

    long long total = 0;

    // Take input and calculate total sweetness
    for (int i = 0; i < n; i++) {

        cin >> arr[i];

        total += arr[i];
    }

    // Binary search range
    long long low = 1;
    long long high = total / (k + 1);

    // Store the maximum possible minimum sweetness
    long long ans = 0;

    while (low <= high) {

        // Calculate middle value safely
        long long mid = low + (high - low) / 2;

        // Check whether mid sweetness is possible
        if (isPossible(arr, n, k, mid)) {

            // Store the valid answer
            ans = mid;

            // Try to find a bigger answer
            low = mid + 1;
        }
        else {

            // Mid is not possible, search smaller values
            high = mid - 1;
        }
    }

    cout << ans << endl;

    return 0;
}
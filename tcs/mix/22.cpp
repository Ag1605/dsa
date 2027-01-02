
/*
PROBLEM: Min & Max Frequency Element

Given an array of integers, find:

1. Element with minimum frequency.
2. Element with maximum frequency.

Tie-breaking rules:
- If multiple elements have minimum frequency,
  choose the smallest element.
- If multiple elements have maximum frequency,
  choose the smallest element.

Print the minimum frequency element first,
followed by the maximum frequency element.

APPROACH:
1. Use a map to count the frequency of each element.
2. Traverse the map to find minimum and maximum frequency.
3. Apply the smallest-element tie-breaking rule.
*/

// Time Complexity: O(N log N)
// Space Complexity: O(N)

#include <bits/stdc++.h>
using namespace std;

int main() {

    // Map stores element and its frequency.
    map<long long, int> freq;

    long long x;

    // Read elements until input ends.
    while (cin >> x) {
        freq[x]++;
    }

    // Initialize frequency values.
    int minFreq = INT_MAX;
    int maxFreq = INT_MIN;

    long long minElement = 0;
    long long maxElement = 0;

    // Traverse the frequency map.
    for (auto it = freq.begin(); it != freq.end(); it++) {

        long long element = it->first;
        int frequency = it->second;

        // Find minimum frequency element.
        if (frequency < minFreq) {

            minFreq = frequency;
            minElement = element;
        }

        // Find maximum frequency element.
        if (frequency > maxFreq) {

            maxFreq = frequency;
            maxElement = element;
        }
    }

    // Print the answers.
    cout << minElement << endl;
    cout << maxElement << endl;

    return 0;
}

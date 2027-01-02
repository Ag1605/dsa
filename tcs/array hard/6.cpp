
/*
PROBLEM: Minimum Swaps to Convert One Array to Another

You are given two arrays A and B, each containing N
distinct integers.

A represents the current arrangement.
B represents the desired arrangement.

In one operation, you can swap any two elements of A.

Find the minimum number of swaps required to convert
A into B.

If conversion is impossible, print -1.

APPROACH:
1. Store the correct position of every element in B.
2. Convert A into an index mapping.
3. Find cycles in the mapping.
4. A cycle of size K requires K - 1 swaps.
*/

#include <bits/stdc++.h>
using namespace std;

int main() {

    int N;
    cin >> N;

    vector<long long> A(N);
    vector<long long> B(N);

    // Read current array A.
    for (int i = 0; i < N; i++) {
        cin >> A[i];
    }

    // Read target array B.
    for (int i = 0; i < N; i++) {
        cin >> B[i];
    }

    // Store each element's correct position in B.
    unordered_map<long long, int> position;

    for (int i = 0; i < N; i++) {
        position[B[i]] = i;
    }

    // Convert A into a position mapping.
    vector<int> indexMapping(N);

    for (int i = 0; i < N; i++) {

        // If an element from A does not exist in B,
        // transformation is impossible.
        if (position.find(A[i]) == position.end()) {
            cout << -1 << endl;
            return 0;
        }

        // Store the correct position of A[i].
        indexMapping[i] = position[A[i]];
    }

    // Track which indices have already been visited.
    vector<bool> visited(N, false);

    int minimumSwaps = 0;

    // Find all independent cycles.
    for (int i = 0; i < N; i++) {

        // Skip an index that is already visited
        // or already in its correct position.
        if (visited[i] || indexMapping[i] == i) {
            continue;
        }

        int current = i;
        int cycleSize = 0;

        // Traverse the current cycle.
        while (!visited[current]) {

            visited[current] = true;

            // Move to the next index in the cycle.
            current = indexMapping[current];

            cycleSize++;
        }

        // A cycle of size K requires K - 1 swaps.
        minimumSwaps += cycleSize - 1;
    }

    cout << minimumSwaps << endl;

    return 0;
}

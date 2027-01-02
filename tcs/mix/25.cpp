
/*
PROBLEM: Most Frequent Product ID

You are given an array of integers representing
Product IDs.

Find the Product ID that appears most frequently.

If multiple Product IDs have the same highest
frequency, choose the smallest Product ID.

APPROACH:
1. Use a map to count the frequency of each ID.
2. Traverse the map to find the maximum frequency.
3. Since map stores keys in ascending order,
   the smallest ID automatically wins a tie.
*/

#include <bits/stdc++.h>
using namespace std;

int main() {

    int N;
    cin >> N;

    // Store Product ID and its frequency.
    map<long long, int> freq;

    // Read Product IDs and count their occurrences.
    for (int i = 0; i < N; i++) {

        long long id;
        cin >> id;

        freq[id]++;
    }

    int maxFreq = 0;
    long long answer = 0;

    // Traverse the frequency map.
    for (auto it = freq.begin(); it != freq.end(); it++) {

        long long productID = it->first;
        int frequency = it->second;

        // Update only when a strictly higher frequency is found.
        if (frequency > maxFreq) {

            maxFreq = frequency;
            answer = productID;
        }
    }

    // Print the most frequent Product ID.
    cout << answer << endl;

    return 0;
}

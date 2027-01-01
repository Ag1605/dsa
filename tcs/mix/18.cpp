
/*
Problem: Maximum People in a Balloon

You are given N people, an array W containing the
weight of each person, and an integer Y representing
the maximum weight capacity of a balloon.

The balloon can carry multiple people, but the total
weight must not exceed Y.

Find the maximum number of people who can travel
in the balloon. Each person can be selected only once.
*/

#include <bits/stdc++.h>
using namespace std;

int main() {

    int N;
    cin >> N;

    // Store the weights of all people.
    vector<long long> W(N);

    for (int i = 0; i < N; i++) {
        cin >> W[i];
    }

    // Maximum weight capacity of the balloon.
    long long Y;
    cin >> Y;

    // Sort weights from smallest to largest.
    sort(W.begin(), W.end());

    long long totalWeight = 0;
    int count = 0;

    // Select the lightest people first.
    for (int i = 0; i < N; i++) {

        // Check whether adding this person
        // exceeds the balloon capacity.
        if (totalWeight + W[i] <= Y) {

            totalWeight += W[i];
            count++;
        }
        else {

            // Remaining people are heavier,
            // so no further person can be selected.
            break;
        }
    }

    cout << count << endl;

    return 0;
}

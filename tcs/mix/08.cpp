
/*
PROBLEM: Sum of Absolute Index Differences After Sorting

Given an array of integers:
1. Sort the array in ascending order.
2. Find the original index of every element.
3. Find its index after sorting.
4. Calculate the absolute difference between
   original index and sorted index.
5. Return the sum of all absolute differences.

If duplicate elements exist, maintain their original
relative order (stable sorting).

INPUT:
4
40 10 30 20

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

    // Store each element with its original index
    vector<pair<int, int>> v;

    for (int i = 0; i < n; i++) {
        v.push_back({arr[i], i});
    }

    // Sort by value, then by original index
    sort(v.begin(), v.end());

    int sum = 0;

    // Calculate absolute index differences
    for (int i = 0; i < n; i++) {

        int originalIndex = v[i].second;

        int sortedIndex = i;

        sum += abs(originalIndex - sortedIndex);
    }

    // Print final answer
    cout << sum << endl;

    return 0;
}

/*
TIME COMPLEXITY: O(N log N)
SPACE COMPLEXITY: O(N)
*/

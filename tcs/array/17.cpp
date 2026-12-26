#include <bits/stdc++.h>
using namespace std;

/*
    Q14. THE MINIMAL COMPARISON DUEL

    ORIGINAL QUESTION:

    Given an array of participant scores,
    find the minimum and maximum scores.

    APPROACH:
    STL - min_element() + max_element()

    1. Use min_element() to find minimum.
    2. Use max_element() to find maximum.
*/

int main() {

    int n;
    cin >> n;

    vector<int> arr(n);

    // Take array input
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    // Handle empty array
    if (n == 0) {
        return 0;
    }

    // Find minimum element using STL
    int minimum = *min_element(arr.begin(), arr.end());

    // Find maximum element using STL
    int maximum = *max_element(arr.begin(), arr.end());

    // Print minimum and maximum
    cout << "Min = " << minimum << endl;
    cout << "Max = " << maximum << endl;

    return 0;
}

/*
    SAMPLE INPUT:

    5
    3 5 4 1 9

    SAMPLE OUTPUT:

    Min = 1
    Max = 9


    VS CODE TERMINAL:

    STEP 1: Save file as main.cpp

    STEP 2: Compile:
    g++ main.cpp -o main

    STEP 3: Run:
    .\main

    STEP 4: Enter input:

    5
    3 5 4 1 9

    STEP 5: Press Enter.


    TIME COMPLEXITY:
    O(n) - min_element()
    O(n) - max_element()

    Overall: O(n)

    SPACE COMPLEXITY: O(n)
    AUXILIARY SPACE: O(1)
*/
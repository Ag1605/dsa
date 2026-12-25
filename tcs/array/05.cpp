
#include <bits/stdc++.h>
using namespace std;

/*
    QUESTION:

    Given an array arr[], find:
    1. Minimum element
    2. Maximum element

    The scan must be done in a single traversal.

    Example:

    Input:
    6
    3 2 1 56 10000 167

    Output:
    1 10000

    APPROACH:
    Use STL minmax_element().
*/


int main() {

    // STEP 1: Take array size
    int n;
    cin >> n;

    // STEP 2: Declare vector
    vector<int> arr(n);

    // STEP 3: Take array input
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    // STEP 4: Find minimum and maximum using STL
    auto result = minmax_element(arr.begin(), arr.end());

    // STEP 5: Print minimum and maximum
    cout << *result.first << " " << *result.second << endl;

    return 0;
}


/*
    HOW TO TAKE INPUT IN VS CODE TERMINAL:

    INPUT:
    6
    3 2 1 56 10000 167

    OUTPUT:
    1 10000

    HOW TO RUN:

    Compile:
    g++ main.cpp -o main

    Run:
    .\main

    Enter input in terminal.

    LINUX / MAC:
    ./main
*/

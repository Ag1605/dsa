
#include <bits/stdc++.h>
using namespace std;

/*
    QUESTION:

    Given an array, find:
    1. Minimum element
    2. Maximum element

    Example:
    Input:
    6
    3 2 1 56 10000 167

    Output:
    1 10000
*/


int main() {

    // Take array size
    int n;
    cin >> n;

    // Declare vector
    vector<int> arr(n);

    // Take array input
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    // Find minimum element using STL
    int minimum = *min_element(arr.begin(), arr.end());

    // Find maximum element using STL
    int maximum = *max_element(arr.begin(), arr.end());

    // Print both values
    cout << minimum << " " << maximum << endl;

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

    Linux / Mac:
    ./main
*/

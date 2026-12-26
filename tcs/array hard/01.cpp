
#include <bits/stdc++.h>
using namespace std;

/*
    Q11. THE FREQUENCY RECONSTRUCTION GRID

    ORIGINAL QUESTION:

    Given an array containing integers between 1 and p,
    modify the array in-place so that:

    arr[i] becomes the frequency of integer (i+1).

    Ignore values greater than n.

    Example:
    Input:  2 3 2 3 5
    Output: 0 2 2 0 1

    APPROACH:
    In-place Frequency Counting using Modulo Technique

    We use base = n + 1 to encode frequencies
    without using an additional array.
*/

int main() {

    int n, p;
    cin >> n;

    vector<int> arr(n);

    // Take array input
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cin >> p;

    // Base used for mathematical encoding
    int base = n + 1;

    // STEP 1: Normalize the original values
    for (int i = 0; i < n; i++) {

        // Valid values are between 1 and n
        if (arr[i] >= 1 && arr[i] <= n) {

            // Convert 1-based value into 0-based index
            arr[i] = arr[i] - 1;
        }

        // Ignore values greater than n
        else {

            arr[i] = n;
        }
    }

    // STEP 2: Count frequencies using encoding
    for (int i = 0; i < n; i++) {

        // Recover original index using modulo
        int index = arr[i] % base;

        // Ignore invalid values
        if (index < n) {

            // Increase frequency by adding base
            arr[index] += base;
        }
    }

    // STEP 3: Extract actual frequencies
    for (int i = 0; i < n; i++) {

        arr[i] = arr[i] / base;
    }

    // Print frequency array
    for (int i = 0; i < n; i++) {

        cout << arr[i] << " ";
    }

    cout << endl;

    return 0;
}

/*
    SAMPLE INPUT:

    5
    2 3 2 3 5
    5

    SAMPLE OUTPUT:

    0 2 2 0 1


    VS CODE TERMINAL:

    STEP 1: Save file as main.cpp

    STEP 2: Compile:
    g++ main.cpp -o main

    STEP 3: Run:
    .\main

    STEP 4: Enter input:

    5
    2 3 2 3 5
    5

    STEP 5: Press Enter.


    TIME COMPLEXITY: O(n)
    SPACE COMPLEXITY: O(1) auxiliary space
*/

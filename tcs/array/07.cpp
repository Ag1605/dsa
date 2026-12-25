
#include <bits/stdc++.h>
using namespace std;

/*
    ORIGINAL QUESTION:

    Q2. The Genetic Archive Compression Protocol

    Given a sorted array, remove duplicate elements
    in-place so that each unique element appears once.

    Requirements:

    1. Every distinct element must appear only once.
    2. Relative order must remain unchanged.
    3. Modify the original array (in-place).
    4. Only the first k positions are important.
    5. Return k, the number of unique elements.

    Example:

    Input:
    6
    1 1 1 2 2 3

    Output:
    3

    Explanation:
    After removing duplicates, the valid portion is:
    [1, 2, 3]

    Therefore, k = 3.


    APPROACH: TWO POINTERS
*/


int main() {

    // STEP 1: Take array size as input
    int n;
    cin >> n;


    // STEP 2: Declare vector
    vector<int> arr(n);


    // STEP 3: Take array elements as input
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }


    // STEP 4: Handle empty array
    if (n == 0) {
        cout << 0 << endl;
        return 0;
    }


    // STEP 5: Initialize k = 1
    // First element is always unique

    int k = 1;


    // STEP 6: Traverse array from index 1
    for (int i = 1; i < n; i++) {


        // STEP 7: Compare current element
        // with the last unique element

        if (arr[i] != arr[k - 1]) {


            // STEP 8: Store unique element
            // at position k

            arr[k] = arr[i];


            // STEP 9: Increase unique element count
            k++;

        }

    }


    // STEP 10: Print number of unique elements
    cout << k << endl;


    // STEP 11: Print only the first k elements
    cout << "Unique elements: ";

    for (int i = 0; i < k; i++) {
        cout << arr[i] << " ";
    }

    cout << endl;


    return 0;
}


/*
    HOW TO TAKE INPUT IN VS CODE TERMINAL:

    SAMPLE INPUT:

    6
    1 1 1 2 2 3

    SAMPLE OUTPUT:

    3
    Unique elements: 1 2 3


    HOW TO RUN IN VS CODE TERMINAL:

    1. Save file as main.cpp

    2. Open VS Code Terminal.

    3. Compile:

       g++ main.cpp -o main

    4. Run:

       .\main

    5. Enter input manually:

       6
       1 1 1 2 2 3

    LINUX / MAC:

       ./main


    IMPORTANT:

    First enter array size.
    Then enter array elements separated by spaces.

    Only the first k positions contain unique elements.
*/

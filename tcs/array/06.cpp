
#include <bits/stdc++.h>
using namespace std;

/*
    ORIGINAL QUESTION:

    Q1. The Chrono-Locked Conveyor Belt

    In an ancient mechanical city, a circular conveyor
    belt transports crystalline energy cores in a
    strictly non-decreasing sequence of stability levels.

    The belt was originally sorted but may have been
    rotated any number of positions, including zero.

    Duplicate elements are allowed.

    Determine whether the given array could represent
    a valid rotation of a non-decreasing sorted array.

    Return:
    true if valid.
    false otherwise.

    Example:

    Input:
    [5, 6, 7, 1, 2, 3, 4]

    Output:
    true

    Explanation:
    There is only one descending pair: 7 > 1.

    Therefore, it is a valid rotated sorted array.
*/


int main() {

    // STEP 1: Take the size of the array
    int n;
    cin >> n;


    // STEP 2: Declare vector
    vector<int> arr(n);


    // STEP 3: Take array elements as input
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }


    // STEP 4: Initialize count of descending pairs
    int count = 0;


    // STEP 5: Traverse the array
    for (int i = 0; i < n; i++) {

        // Compare current element with the next element.
        // (i + 1) % n handles circular comparison.
        // When i is the last index, it compares last with first.

        if (arr[i] > arr[(i + 1) % n]) {

            count++;

        }

    }


    // STEP 6: Check the number of descending pairs
    // More than one descending pair means invalid rotation

    if (count <= 1) {

        cout << boolalpha << true << endl;

    }
    else {

        cout << boolalpha << false << endl;

    }


    return 0;
}


/*
    HOW TO TAKE INPUT IN VS CODE TERMINAL:

    SAMPLE INPUT 1:

    7
    5 6 7 1 2 3 4

    SAMPLE OUTPUT:

    true


    SAMPLE INPUT 2:

    4
    1 3 2 4

    SAMPLE OUTPUT:

    false


    HOW TO RUN IN VS CODE TERMINAL:

    1. Save the file as main.cpp

    2. Open VS Code Terminal.

    3. Compile:

       g++ main.cpp -o main

    4. Run:

       .\main

    5. Enter the input manually.

    FOR LINUX OR MAC:

       ./main


    IMPORTANT:
    First enter array size.
    Then enter array elements separated by spaces.

    boolalpha prints true/false instead of 1/0.
*/


#include <bits/stdc++.h>
using namespace std;

/*
    Q. LEFT ROTATION OF AN ARRAY

    ORIGINAL QUESTION:

    A left rotation operation on an array shifts each
    of the array's elements one unit to the left.

    The lowest index item moves to the highest index
    in a rotation. This is called a circular array.

    Given an array of N integers and a number d,
    perform d left rotations on the array.

    Return the updated array.

    APPROACH:
    Reversal Algorithm

    1. Read the array and number of rotations d.
    2. Calculate d % n to avoid unnecessary rotations.
    3. Reverse the first d elements.
    4. Reverse the remaining elements.
    5. Reverse the complete array.
    6. Print the updated array.
*/

// Function to perform left rotation
void rotLeft(vector<int> &arr, int d) {

    int n = arr.size();

    // Handle rotations greater than array size
    d = d % n;

    // Reverse the first d elements
    reverse(arr.begin(), arr.begin() + d);

    // Reverse the remaining elements
    reverse(arr.begin() + d, arr.end());

    // Reverse the complete array
    reverse(arr.begin(), arr.end());
}

int main() {

    int n, d;
    cin >> n >> d;

    vector<int> arr(n);

    // Take array input
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    // Perform left rotation
    rotLeft(arr, d);

    // Print rotated array
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    cout << endl;

    return 0;
}

/*
    SAMPLE INPUT:

    5 4
    1 2 3 4 5

    SAMPLE OUTPUT:

    5 1 2 3 4

    VS CODE TERMINAL:

    1. Save as main.cpp

    2. Compile:
       g++ -std=c++17 main.cpp -o main

    3. Run:
       .\main.exe

    4. Enter:

       5 4
       1 2 3 4 5

    TIME COMPLEXITY:
    O(N), because the array is reversed three times.

    SPACE COMPLEXITY:
    O(1), auxiliary space.
*/


#include <bits/stdc++.h>
using namespace std;

/*
    Q5. THE TRI-COLOR SIGNAL SORTING MECHANISM

    ORIGINAL QUESTION:

    Given an array containing only 0, 1 and 2,
    sort the array in ascending order.

    Conditions:
    1. Sort in O(n) time.
    2. Use O(1) extra space.
    3. Do not use an additional array.

    Example:
    Input:  2 0 1 2 1 0 0 2
    Output: 0 0 0 1 1 2 2 2

    APPROACH:
    Dutch National Flag Algorithm
*/

int main() {

    int n;
    cin >> n;

    vector<int> nums(n);

    // Take array input
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    // Initialize three pointers
    int low = 0;
    int mid = 0;
    int high = n - 1;

    // Traverse and sort the array
    while (mid <= high) {

        // If current element is 0
        if (nums[mid] == 0) {

            swap(nums[low], nums[mid]);

            low++;
            mid++;
        }

        // If current element is 1
        else if (nums[mid] == 1) {

            mid++;
        }

        // If current element is 2
        else if (nums[mid] == 2) {

            swap(nums[mid], nums[high]);

            high--;
        }
    }

    // Print sorted array
    for (int i = 0; i < n; i++) {
        cout << nums[i] << " ";
    }

    cout << endl;

    return 0;
}

/*
    SAMPLE INPUT:
    8
    2 0 1 2 1 0 0 2

    SAMPLE OUTPUT:
    0 0 0 1 1 2 2 2


    VS CODE TERMINAL:

    STEP 1: Save file as main.cpp

    STEP 2: Compile:
    g++ main.cpp -o main

    STEP 3: Run:
    .\main

    STEP 4: Enter input:

    8
    2 0 1 2 1 0 0 2

    STEP 5: Press Enter.


    TIME COMPLEXITY: O(n)
    SPACE COMPLEXITY: O(1) auxiliary space
*/

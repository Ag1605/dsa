
#include <bits/stdc++.h>
using namespace std;

/*
    Q13. THE RAT COLONY SURVIVAL SIMULATION

    ORIGINAL QUESTION:

    A colony of r rats requires unit amount of food
    per rat.

    An array represents food available in consecutive
    houses.

    Find the minimum number of houses required
    to feed all rats.

    Return:
    -1 if array is NULL.
     0 if total food is insufficient.

    Example:
    r = 7
    unit = 2
    arr = [2,8,3,5,7,4,1,2]

    Output: 4

    APPROACH:
    Linear Traversal

    1. Calculate total required food.
    2. Traverse the array from left to right.
    3. Keep adding food from each house.
    4. Return house count when required food
       is reached.
*/

int main() {

    int r, unit, n;

    // Take number of rats and food per rat
    cin >> r >> unit;

    // Take array size
    cin >> n;

    // Check NULL array
    // We use n = -1 to represent NULL input
    if (n == -1) {
        cout << -1 << endl;
        return 0;
    }

    vector<int> arr(n);

    // Take food available in each house
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    // Calculate total food required
    long long requiredFood = 1LL * r * unit;

    // Store collected food
    long long sum = 0;

    // Traverse houses one by one
    for (int i = 0; i < n; i++) {

        // Add food from current house
        sum += arr[i];

        // Check if all rats have enough food
        if (sum >= requiredFood) {

            // Return minimum number of houses
            cout << i + 1 << endl;

            return 0;
        }
    }

    // Total food is insufficient
    cout << 0 << endl;

    return 0;
}

/*
    SAMPLE INPUT:

    7 2
    8
    2 8 3 5 7 4 1 2

    SAMPLE OUTPUT:

    4


    VS CODE TERMINAL:

    STEP 1: Save file as main.cpp

    STEP 2: Compile:
    g++ main.cpp -o main

    STEP 3: Run:
    .\main

    STEP 4: Enter input:

    7 2
    8
    2 8 3 5 7 4 1 2

    STEP 5: Press Enter.


    TIME COMPLEXITY: O(n)
    SPACE COMPLEXITY: O(n)
    (Including input array)

    AUXILIARY SPACE: O(1)
*/

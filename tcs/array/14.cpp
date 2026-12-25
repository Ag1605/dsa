
#include <bits/stdc++.h>
using namespace std;

/*
    Q9. THE CROSS-DOMAIN INTELLIGENCE MERGE

    ORIGINAL QUESTION:

    Given two arrays, find the number of distinct
    elements that are common in both arrays.

    Example:

    Array A: 1 2 3 4 5 6
    Array B: 3 4 5 6 7

    Output: 4

    APPROACH:
    Unordered Set (Hashing)

    1. Insert all elements of the first array
       into an unordered_set.
    2. Traverse the second array.
    3. Check whether the element exists in the set.
    4. If found, increment count.
    5. Erase the element to avoid duplicate counting.
*/

int main() {

    int n;
    cin >> n;

    vector<int> a(n);

    // Take first array input
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    int m;
    cin >> m;

    vector<int> b(m);

    // Take second array input
    for (int i = 0; i < m; i++) {
        cin >> b[i];
    }

    // Create unordered_set
    unordered_set<int> st;

    // Insert first array elements into set
    for (int i = 0; i < n; i++) {
        st.insert(a[i]);
    }

    int count = 0;

    // Traverse second array
    for (int i = 0; i < m; i++) {

        // Check if element exists in set
        if (st.find(b[i]) != st.end()) {

            // Increment common element count
            count++;

            // Erase to avoid duplicate counting
            st.erase(b[i]);
        }
    }

    // Print total distinct common elements
    cout << count << endl;

    return 0;
}

/*
    SAMPLE INPUT:

    6
    1 2 3 4 5 6
    5
    3 4 5 6 7

    SAMPLE OUTPUT:

    4


    VS CODE TERMINAL:

    STEP 1: Save file as main.cpp

    STEP 2: Compile:
    g++ main.cpp -o main

    STEP 3: Run:
    .\main

    STEP 4: Enter input:

    6
    1 2 3 4 5 6
    5
    3 4 5 6 7

    STEP 5: Press Enter.


    TIME COMPLEXITY: O(n + m) average
    SPACE COMPLEXITY: O(n)
*/

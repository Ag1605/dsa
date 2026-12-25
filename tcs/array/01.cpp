
#include <bits/stdc++.h>
using namespace std;

/*
    QUESTION:
    Given two arrays a[] and b[], find the total number
    of distinct elements present in both arrays.

    If an element appears multiple times, count it only once.

    Example:
    a[] = {1, 2, 3, 4, 5}
    b[] = {1, 2, 3}

    Output = 5
*/


int main() {

    // STEP 1: Take the size of the first array
    int n;
    cin >> n;

    // STEP 2: Declare the first array
    vector<int> a(n);

    // Take input of first array
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }


    // STEP 3: Take the size of the second array
    int m;
    cin >> m;

    // STEP 4: Declare the second array
    vector<int> b(m);

    // Take input of second array
    for (int i = 0; i < m; i++) {
        cin >> b[i];
    }


    // STEP 5: Create an unordered_set
    // It automatically stores only unique elements
    unordered_set<int> st;


    // STEP 6: Insert all elements of first array
    for (int i = 0; i < n; i++) {
        st.insert(a[i]);
    }


    // STEP 7: Insert all elements of second array
    // Duplicate elements will automatically be ignored
    for (int i = 0; i < m; i++) {
        st.insert(b[i]);
    }


    // STEP 8: Print the total number of unique elements
    cout << st.size() << endl;


    return 0;
}


/*
    HOW TO TAKE INPUT IN VS CODE TERMINAL:

    First enter the size of array A.
    Then enter all elements of array A.

    Next enter the size of array B.
    Then enter all elements of array B.

    SAMPLE INPUT:

    5
    1 2 3 4 5
    3
    1 2 3

    SAMPLE OUTPUT:

    5

    HOW TO RUN IN VS CODE TERMINAL:

    1. Save the file as main.cpp

    2. Open VS Code Terminal.

    3. Compile the code:

       g++ main.cpp -o main

    4. Run the program:

       .\main

    5. Enter the input manually in the terminal.

    NOTE:
    If you are using Linux or macOS, run:

       ./main
*/

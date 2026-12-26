
#include <bits/stdc++.h>
using namespace std;

/*
    Q12. THE WALL STREET SPAN ANALYSIS

    ORIGINAL QUESTION:

    Given an array of stock prices for N days,
    calculate the stock span for every day.

    Stock span is the maximum number of consecutive
    previous days (including current day) where
    prices are less than or equal to current price.

    APPROACH:
    Monotonic Stack

    1. Create a stack to store indices.
    2. Traverse the price array.
    3. Remove indices whose prices are <= current price.
    4. If stack is empty, span = i + 1.
    5. Otherwise, span = i - st.top().
    6. Push current index into stack.
    7. Print the span array.
*/

int main() {

    int n;
    cin >> n;

    vector<int> price(n);
    vector<int> span(n);

    // Take stock prices input
    for (int i = 0; i < n; i++) {
        cin >> price[i];
    }

    // Stack stores indices of previous greater elements
    stack<int> st;

    // Traverse the price array
    for (int i = 0; i < n; i++) {

        // Remove all previous prices smaller than
        // or equal to the current price
        while (!st.empty() && price[st.top()] <= price[i]) {
            st.pop();
        }

        // If stack is empty, no previous greater element exists
        if (st.empty()) {

            // Span includes all days from index 0 to i
            span[i] = i + 1;
        }
        else {

            // Distance between current index and
            // previous greater element
            span[i] = i - st.top();
        }

        // Push current index into stack
        st.push(i);
    }

    // Print stock span for every day
    for (int i = 0; i < n; i++) {
        cout << span[i] << " ";
    }

    return 0;
}

/*
    SAMPLE INPUT:

    7
    100 80 60 70 60 75 85

    SAMPLE OUTPUT:

    1 1 1 2 1 4 6


    VS CODE TERMINAL:

    STEP 1: Save file as main.cpp

    STEP 2: Compile:
    g++ main.cpp -o main

    STEP 3: Run:
    .\main

    STEP 4: Enter input:

    7
    100 80 60 70 60 75 85

    STEP 5: Press Enter.


    TIME COMPLEXITY:

    O(n) - Traversing the array.
    Each index is pushed and popped at most once.

    Overall: O(n)


    SPACE COMPLEXITY:

    O(n) - Stack and span array.
*/

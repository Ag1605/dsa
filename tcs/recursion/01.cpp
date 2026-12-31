
#include <bits/stdc++.h>
using namespace std;

/*
    Q11. THE STACK OF DESTINY - REVERSE STACK USING RECURSION

    ORIGINAL QUESTION:

    Given a stack of integers, reverse the stack using
    recursion without using any extra data structure.

    Only the top element of the stack can be removed
    at any moment.

    Example:
    Input:  {3, 2, 1, 7, 6}
    Output: {6, 7, 1, 2, 3}

    APPROACH:
    Recursion + Insert at Bottom

    1. Remove the top element from the stack.
    2. Recursively reverse the remaining stack.
    3. Insert the removed element at the bottom.
    4. Repeat until the stack is reversed.
*/

// Function to insert an element at the bottom
void insertAtBottom(stack<int>& st, int x) {

    // If stack is empty, insert the element
    if (st.empty()) {
        st.push(x);
        return;
    }

    // Store and remove the current top element
    int temp = st.top();
    st.pop();

    // Recursively reach the bottom
    insertAtBottom(st, x);

    // Put the removed element back
    st.push(temp);
}

// Function to reverse the stack
void reverseStack(stack<int>& st) {

    // Base condition: empty stack
    if (st.empty()) {
        return;
    }

    // Store the top element
    int x = st.top();

    // Remove the top element
    st.pop();

    // Reverse the remaining stack
    reverseStack(st);

    // Insert the removed element at the bottom
    insertAtBottom(st, x);
}

int main() {

    stack<int> st;
    int n;

    cout << "Enter number of elements: ";
    cin >> n;

    cout << "Enter stack elements: ";

    // Push elements into the stack
    for (int i = 0; i < n; i++) {

        int x;
        cin >> x;

        st.push(x);
    }

    // Reverse the stack using recursion
    reverseStack(st);

    cout << "Reversed stack (top to bottom): ";

    // Display the reversed stack
    while (!st.empty()) {

        cout << st.top() << " ";

        st.pop();
    }

    return 0;
}

/*
    SAMPLE INPUT:
    5
    3 2 1 7 6

    SAMPLE OUTPUT:
    3 2 1 7 6

    NOTE:
    The output above is top-to-bottom.
    The reversed stack's bottom-to-top order is:
    6 7 1 2 3

    VS CODE TERMINAL:

    1. Save the file as main.cpp

    2. Compile:
       g++ -std=c++17 main.cpp -o main

    3. Run:
       .\main.exe

    4. Enter:
       5
       3 2 1 7 6

    TIME COMPLEXITY: O(N^2)
    SPACE COMPLEXITY: O(N) recursion stack

    N = number of stack elements.
*/

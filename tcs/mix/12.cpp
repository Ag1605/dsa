
/*
PROBLEM: Stack Operations - Push and Pop Strings

1. Read n strings and push them into a stack.
2. Read m and pop m elements.
3. Print:

   Stack_status Top_element Elements_left

Stack_status:
True  -> Stack is empty
False -> Stack is not empty

If stack is empty, print '-' as top element.

INPUT:
4
A
B
C
D
2

OUTPUT:
False B 2
*/

#include <bits/stdc++.h>
using namespace std;

int main() {

    int n;
    cin >> n;

    // Create a stack of strings
    stack<string> st;

    // Push n strings into the stack
    for (int i = 0; i < n; i++) {

        string s;
        cin >> s;

        st.push(s);
    }

    // Read number of pop operations
    int m;
    cin >> m;

    // Remove m elements from the stack
    for (int i = 0; i < m; i++) {

        st.pop();
    }

    // Check whether stack is empty
    if (st.empty()) {

        cout << "True" << " ";

        // No top element exists
        cout << "-" << " ";

    }
    else {

        cout << "False" << " ";

        // Print current top element
        cout << st.top() << " ";
    }

    // Print remaining number of elements
    cout << st.size() << endl;

    return 0;
}

/*
TIME COMPLEXITY: O(N + M)
SPACE COMPLEXITY: O(N)
*/

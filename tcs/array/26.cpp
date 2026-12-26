#include <bits/stdc++.h>
using namespace std;

/*
    Q10. THE ANCIENT RANKING SCROLL – THE KTH RELIC

    ORIGINAL QUESTION:

    Given an array of N integers and an integer K.

    Find the Kth smallest element in the array.

    Conditions:
    1. Do not use built-in sorting functions.
    2. Find the Kth smallest element.
    3. Use an efficient approach.

    Example:
    Input:  arr = [7, 10, 4, 3, 20, 15]
            k = 3

    Output: 7

    APPROACH:
    Priority Queue (Max Heap)

    LOGIC:
    1. Create a Max Heap.
    2. Insert every array element into the heap.
    3. If heap size becomes greater than K,
       remove the largest element.
    4. After processing all elements,
       the heap contains the K smallest elements.
    5. The top element is the Kth smallest.
*/

int main() {

    int n;
    cin >> n;

    vector<int> arr(n);

    // Take array input
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int k;
    cin >> k;

    // Create Max Heap
    priority_queue<int> pq;

    // Process every array element
    for (int i = 0; i < n; i++) {

        // Insert current element into heap
        pq.push(arr[i]);

        // Maintain heap size equal to K
        if (pq.size() > k) {

            // Remove the largest element
            pq.pop();
        }
    }

    // Top element is the Kth smallest
    cout << pq.top() << endl;

    return 0;
}

/*
    SAMPLE INPUT:

    6
    7 10 4 3 20 15
    3

    SAMPLE OUTPUT:

    7


    VS CODE TERMINAL:

    STEP 1: Save file as main.cpp

    STEP 2: Compile:
    g++ main.cpp -o main

    STEP 3: Run:
    .\main

    STEP 4: Enter input:

    6
    7 10 4 3 20 15
    3

    STEP 5: Press Enter.


    TIME COMPLEXITY: O(N log K)
    SPACE COMPLEXITY: O(K)
*/
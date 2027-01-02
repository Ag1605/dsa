
/*
PROBLEM: Quick Sort with Pivot Index Printing

You are given an array of N integers.

Sort the array using Quick Sort with these rules:

1. Always choose the last element as the pivot.
2. Use Lomuto partition scheme.
3. Elements less than or equal to pivot go to its left.
4. Record the pivot's final 0-based index after
   every partition operation.
5. Recursively sort the left subarray first.
6. Then recursively sort the right subarray.

Print:
1. All recorded pivot indices in partition order.
2. The final sorted array.

If no partition occurs, print -1.

APPROACH:
1. Select the last element as pivot.
2. Partition the array using Lomuto partition.
3. Store the pivot's final index.
4. Recursively sort left and right subarrays.
*/

#include <bits/stdc++.h>
using namespace std;

// Store pivot indices in the order of partition operations.
vector<int> pivotIndices;

// Lomuto partition function.
int partitionArray(vector<int>& arr, int low, int high) {

    // Last element is always the pivot.
    int pivot = arr[high];

    // Tracks the position of smaller or equal elements.
    int i = low - 1;

    // Traverse from low to high - 1.
    for (int j = low; j < high; j++) {

        // If current element is smaller than
        // or equal to the pivot.
        if (arr[j] <= pivot) {

            i++;

            // Place smaller element in the correct region.
            swap(arr[i], arr[j]);
        }
    }

    // Place pivot at its correct sorted position.
    swap(arr[i + 1], arr[high]);

    // Return the final pivot index.
    return i + 1;
}

// Quick Sort recursive function.
void quickSort(vector<int>& arr, int low, int high) {

    // Partition only when at least two elements exist.
    if (low < high) {

        // Perform partition.
        int pivotIndex = partitionArray(arr, low, high);

        // Store pivot's final index.
        pivotIndices.push_back(pivotIndex);

        // First sort the left subarray.
        quickSort(arr, low, pivotIndex - 1);

        // Then sort the right subarray.
        quickSort(arr, pivotIndex + 1, high);
    }
}

int main() {

    int N;
    cin >> N;

    vector<int> arr(N);

    // Read array elements.
    for (int i = 0; i < N; i++) {
        cin >> arr[i];
    }

    // Apply Quick Sort.
    quickSort(arr, 0, N - 1);

    // Print pivot indices.
    if (pivotIndices.empty()) {

        cout << -1;
    }
    else {

        for (int i = 0; i < pivotIndices.size(); i++) {

            if (i > 0) {
                cout << " ";
            }

            cout << pivotIndices[i];
        }
    }

    cout << endl;

    // Print final sorted array.
    for (int i = 0; i < N; i++) {

        if (i > 0) {
            cout << " ";
        }

        cout << arr[i];
    }

    cout << endl;

    return 0;
}

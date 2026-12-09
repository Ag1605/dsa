
#include <iostream>
#include <vector>
using namespace std;

vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {

    // Two pointers for traversing both sorted arrays
    int i = 0;
    int j = 0;

    // Store the common elements
    vector<int> ans;

    // Continue until either array is completely traversed
    while (i < nums1.size() && j < nums2.size()) {

        // Case 1: Both elements are equal
        if (nums1[i] == nums2[j]) {

            // Add the common element to the answer
            ans.push_back(nums1[i]);

            // Move both pointers forward
            i++;
            j++;
        }

        // Case 2: Element in nums1 is smaller
        else if (nums1[i] < nums2[j]) {

            // Move pointer i to find a larger element
            i++;
        }

        // Case 3: Element in nums2 is smaller
        else {

            // Move pointer j to find a larger element
            j++;
        }
    }

    // Return the intersection
    return ans;
}

int main() {

    vector<int> nums1 = {1, 2, 2, 3, 3, 3};
    vector<int> nums2 = {2, 3, 3, 4, 5, 7};

    // Find intersection of both arrays
    vector<int> result = intersection(nums1, nums2);

    // Print the result
    cout << "Intersection: ";

    for (int i = 0; i < result.size(); i++) {
        cout << result[i] << " ";
    }

    return 0;
}

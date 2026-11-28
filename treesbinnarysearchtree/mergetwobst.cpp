
#include <iostream>
#include <vector>
using namespace std;

// Structure of a binary tree node.
struct Node {
    int data;
    Node* left;
    Node* right;

    Node(int x) {
        data = x;
        left = right = nullptr;
    }
};

class Solution {
public:

    // Inorder traversal stores BST values
    // in sorted ascending order.
    void inorder(Node* root, vector<int>& arr) {

        // Base case:
        // If the node is NULL, stop.
        if (root == nullptr) {
            return;
        }

        // Visit the left subtree.
        inorder(root->left, arr);

        // Store the current node's value.
        arr.push_back(root->data);

        // Visit the right subtree.
        inorder(root->right, arr);
    }

    // Merge the values of two BSTs
    // into one sorted vector.
    vector<int> merge(Node* root1, Node* root2) {

        // Store sorted values of the first BST.
        vector<int> arr1;

        // Store sorted values of the second BST.
        vector<int> arr2;

        // Step 1:
        // Convert both BSTs into sorted arrays.
        inorder(root1, arr1);
        inorder(root2, arr2);

        // Store the final merged result.
        vector<int> result;

        // Pointer for the first array.
        int i = 0;

        // Pointer for the second array.
        int j = 0;

        // Step 2:
        // Merge both sorted arrays.
        while (i < (int)arr1.size() &&
               j < (int)arr2.size()) {

            // If the first array's value is smaller,
            // add it to the result.
            if (arr1[i] < arr2[j]) {

                result.push_back(arr1[i]);

                // Move the first pointer forward.
                i++;
            }
            else {

                // Otherwise, add the second array's value.
                result.push_back(arr2[j]);

                // Move the second pointer forward.
                j++;
            }
        }

        // Add remaining elements from the first array.
        while (i < (int)arr1.size()) {

            result.push_back(arr1[i]);

            i++;
        }

        // Add remaining elements from the second array.
        while (j < (int)arr2.size()) {

            result.push_back(arr2[j]);

            j++;
        }

        // Return the sorted merged vector.
        return result;
    }
};

int main() {

    /*
        First BST:

             3
            / \
           1   5
    */

    Node* root1 = new Node(3);
    root1->left = new Node(1);
    root1->right = new Node(5);

    /*
        Second BST:

             4
            / \
           2   6
    */

    Node* root2 = new Node(4);
    root2->left = new Node(2);
    root2->right = new Node(6);

    Solution solution;

    // Merge both BSTs.
    vector<int> result = solution.merge(root1, root2);

    // Print the merged sorted values.
    cout << "Merged BST values: ";

    for (int i = 0; i < (int)result.size(); i++) {
        cout << result[i] << " ";
    }

    return 0;
}

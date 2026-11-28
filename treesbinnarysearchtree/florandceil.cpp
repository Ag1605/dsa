
#include <iostream>
#include <vector>
using namespace std;

// Definition of a Binary Tree Node
struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;

    // Constructor to initialize a node
    TreeNode(int x) {
        val = x;
        left = nullptr;
        right = nullptr;
    }
};

class Solution {
public:
    vector<int> floorCeil(TreeNode* root, int key) {

        // Initialize floor and ceil with -1.
        // If no valid floor or ceil exists,
        // the corresponding value remains -1.
        int floorValue = -1;
        int ceilValue = -1;

        // ==========================================
        // PART 1: FIND FLOOR
        // ==========================================

        // Start searching from the root
        TreeNode* curr = root;

        while (curr != nullptr) {

            // If current value equals the key,
            // it is the exact floor.
            if (curr->val == key) {
                floorValue = curr->val;
                break;
            }

            // If current value is smaller than key,
            // it is a possible floor.
            //
            // We need the largest value <= key,
            // so try to find a larger value
            // in the right subtree.
            if (curr->val < key) {

                // Store the current possible floor
                floorValue = curr->val;

                // Move right to find a closer value
                curr = curr->right;
            }

            // If current value is greater than key,
            // it cannot be the floor.
            //
            // Search the left subtree because
            // smaller values may be closer to key.
            else {
                curr = curr->left;
            }
        }

        // ==========================================
        // PART 2: FIND CEIL
        // ==========================================

        // Start searching again from the root
        curr = root;

        while (curr != nullptr) {

            // If current value equals the key,
            // it is the exact ceil.
            if (curr->val == key) {
                ceilValue = curr->val;
                break;
            }

            // If current value is greater than key,
            // it is a possible ceil.
            //
            // We need the smallest value >= key,
            // so try to find a smaller value
            // in the left subtree.
            if (curr->val > key) {

                // Store the current possible ceil
                ceilValue = curr->val;

                // Move left to find a closer value
                curr = curr->left;
            }

            // If current value is smaller than key,
            // it cannot be the ceil.
            //
            // Search the right subtree because
            // larger values may be closer to key.
            else {
                curr = curr->right;
            }
        }

        // Return floor at index 0
        // and ceil at index 1
        return {floorValue, ceilValue};
    }
};

// Main function to test the solution
int main() {

    /*
                8
               / \
              4   12
             / \  / \
            2  6 10 14

        Find floor and ceil for key = 5.
    */

    // Creating the BST
    TreeNode* root = new TreeNode(8);

    root->left = new TreeNode(4);
    root->right = new TreeNode(12);

    root->left->left = new TreeNode(2);
    root->left->right = new TreeNode(6);

    root->right->left = new TreeNode(10);
    root->right->right = new TreeNode(14);

    // Key whose floor and ceil we want to find
    int key = 5;

    // Create Solution object
    Solution solution;

    // Find floor and ceil
    vector<int> result = solution.floorCeil(root, key);

    // Print the result
    cout << "Floor: " << result[0] << endl;
    cout << "Ceil: " << result[1] << endl;

    return 0;
}

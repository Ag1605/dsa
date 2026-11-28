
#include <iostream>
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

    // ==========================================
    // FIND MINIMUM VALUE IN BST
    // ==========================================

    int findMin(TreeNode* root) {

        // If the BST is empty,
        // return -1 to indicate no value exists.
        if (root == nullptr) {
            return -1;
        }

        // In a BST:
        // Left child contains smaller values.
        //
        // Therefore, the minimum value is present
        // at the leftmost node.
        while (root->left != nullptr) {

            // Keep moving towards the left
            root = root->left;
        }

        // The leftmost node contains the minimum value
        return root->val;
    }

    // ==========================================
    // FIND MAXIMUM VALUE IN BST
    // ==========================================

    int findMax(TreeNode* root) {

        // If the BST is empty,
        // return -1 to indicate no value exists.
        if (root == nullptr) {
            return -1;
        }

        // In a BST:
        // Right child contains greater values.
        //
        // Therefore, the maximum value is present
        // at the rightmost node.
        while (root->right != nullptr) {

            // Keep moving towards the right
            root = root->right;
        }

        // The rightmost node contains the maximum value
        return root->val;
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

        Minimum = 2
        Maximum = 14
    */

    // Creating the BST
    TreeNode* root = new TreeNode(8);

    root->left = new TreeNode(4);
    root->right = new TreeNode(12);

    root->left->left = new TreeNode(2);
    root->left->right = new TreeNode(6);

    root->right->left = new TreeNode(10);
    root->right->right = new TreeNode(14);

    // Create Solution object
    Solution solution;

    // Find minimum value
    int minimum = solution.findMin(root);

    // Find maximum value
    int maximum = solution.findMax(root);

    // Print the results
    cout << "Minimum value: " << minimum << endl;
    cout << "Maximum value: " << maximum << endl;

    return 0;
}

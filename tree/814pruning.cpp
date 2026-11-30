#include <bits/stdc++.h>
using namespace std;

/**
 * Definition for a binary tree node.
 */
struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;

    // Default constructor
    TreeNode() : val(0), left(NULL), right(NULL) {}

    // Constructor with value
    TreeNode(int x) : val(x), left(NULL), right(NULL) {}

    // Constructor with value and children
    TreeNode(int x, TreeNode* left, TreeNode* right)
        : val(x), left(left), right(right) {}
};

class Solution {
public:

    // Function to prune the binary tree
    TreeNode* pruneTree(TreeNode* root) {

        // Step 1: Base case
        // If the current node is NULL,
        // there is no subtree to process.
        if (root == NULL) {
            return NULL;
        }

        // Step 2: Recursively prune the left subtree.
        // The function returns the root of the
        // pruned left subtree.
        root->left = pruneTree(root->left);

        // Step 3: Recursively prune the right subtree.
        // The function returns the root of the
        // pruned right subtree.
        root->right = pruneTree(root->right);

        // Step 4: Check whether the current node
        // has value 0 and both children are NULL.
        //
        // This means the current node is a leaf
        // and its entire subtree contains only 0.
        if (root->val == 0 &&
            root->left == NULL &&
            root->right == NULL) {

            // Return NULL to remove this node
            // from its parent's child pointer.
            return NULL;
        }

        // Step 5: If the node contains 1,
        // or has a child that contains 1,
        // keep this node in the tree.
        return root;
    }
};

// Helper function to print the tree
// using preorder traversal.
void preorder(TreeNode* root) {

    // If the node is NULL, print NULL.
    if (root == NULL) {
        cout << "NULL ";
        return;
    }

    // Print the current node's value.
    cout << root->val << " ";

    // Visit the left subtree.
    preorder(root->left);

    // Visit the right subtree.
    preorder(root->right);
}

int main() {

    /*
             1
            / \
           0   1
          / \
         0   0
    */

    // Creating the binary tree.
    TreeNode* root = new TreeNode(1);

    root->left = new TreeNode(0);
    root->right = new TreeNode(1);

    root->left->left = new TreeNode(0);
    root->left->right = new TreeNode(0);

    // Create the Solution object.
    Solution obj;

    // Prune the tree.
    root = obj.pruneTree(root);

    // Print the pruned tree.
    cout << "Pruned Tree (Preorder): ";
    preorder(root);

    return 0;
}
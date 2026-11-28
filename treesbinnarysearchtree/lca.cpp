#include <iostream>
using namespace std;

// Definition of a Binary Tree Node
struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;

    // Constructor to initialize a new node
    TreeNode(int x) {
        val = x;
        left = nullptr;
        right = nullptr;
    }
};

class Solution {
public:
    TreeNode* lowestCommonAncestor(TreeNode* root,
                                  TreeNode* p,
                                  TreeNode* q) {

        // Start searching from the root node
        while (root != nullptr) {

            // CASE 1:
            // Both p and q are smaller than the current root.
            // According to BST property, smaller values
            // are present in the left subtree.
            // Therefore, move to the left child.
            if (p->val < root->val &&
                q->val < root->val) {

                root = root->left;
            }

            // CASE 2:
            // Both p and q are greater than the current root.
            // According to BST property, greater values
            // are present in the right subtree.
            // Therefore, move to the right child.
            else if (p->val > root->val &&
                     q->val > root->val) {

                root = root->right;
            }

            // CASE 3:
            // One node is on the left and the other
            // is on the right of the current root.
            //
            // OR
            //
            // One of the nodes is equal to the current root.
            //
            // This means the current root is the
            // Lowest Common Ancestor.
            else {
                return root;
            }
        }

        // If the root becomes nullptr,
        // no common ancestor was found.
        return nullptr;
    }
};

// Main function to test the solution
int main() {

    /*
                6
               / \
              2   8
             / \ / \
            0  4 7  9
              / \
             3   5

        We need to find the LCA of nodes 2 and 8.
    */

    // Creating the BST
    TreeNode* root = new TreeNode(6);

    root->left = new TreeNode(2);
    root->right = new TreeNode(8);

    root->left->left = new TreeNode(0);
    root->left->right = new TreeNode(4);

    root->right->left = new TreeNode(7);
    root->right->right = new TreeNode(9);

    root->left->right->left = new TreeNode(3);
    root->left->right->right = new TreeNode(5);

    // Selecting the two nodes
    TreeNode* p = root->left;        // Node with value 2
    TreeNode* q = root->right;       // Node with value 8

    // Creating the Solution object
    Solution solution;

    // Calling the LCA function
    TreeNode* result = solution.lowestCommonAncestor(root, p, q);

    // Printing the result
    if (result != nullptr) {
        cout << "Lowest Common Ancestor: "
             << result->val << endl;
    }
    else {
        cout << "LCA not found" << endl;
    }

    return 0;
}
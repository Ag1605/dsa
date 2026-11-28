
#include <iostream>
#include <algorithm>
using namespace std;

// Definition of a Binary Tree Node
struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;

    // Default constructor
    TreeNode()
        : val(0), left(nullptr), right(nullptr) {}

    // Constructor with value
    TreeNode(int x)
        : val(x), left(nullptr), right(nullptr) {}

    // Constructor with value and child nodes
    TreeNode(int x, TreeNode* left, TreeNode* right)
        : val(x), left(left), right(right) {}
};

class Solution {
private:

    // Stores the previously visited node
    // during inorder traversal
    TreeNode* prev = nullptr;

    // First incorrectly placed node
    TreeNode* first = nullptr;

    // Second incorrectly placed node
    TreeNode* second = nullptr;

    // Inorder traversal of the BST
    void inorder(TreeNode* root) {

        // Base case:
        // If the current node is NULL,
        // there is nothing to process.
        if (root == nullptr) {
            return;
        }

        // STEP 1:
        // Visit the left subtree first.
        // Inorder traversal follows:
        // Left -> Root -> Right
        inorder(root->left);

        // STEP 2:
        // Check whether the current node
        // violates the BST inorder order.
        //
        // In a valid BST, inorder values
        // must be in ascending order.
        //
        // If previous value > current value,
        // a violation has occurred.
        if (prev != nullptr && prev->val > root->val) {

            // First violation:
            // Store the previous node.
            //
            // This is usually the first
            // incorrectly placed node.
            if (first == nullptr) {
                first = prev;
            }

            // Store the current node.
            //
            // If there are two violations,
            // this pointer gets updated again.
            // Finally, it points to the second
            // incorrectly placed node.
            second = root;
        }

        // STEP 3:
        // Update previous node to the current node.
        // This node will be compared with
        // the next node in inorder traversal.
        prev = root;

        // STEP 4:
        // Visit the right subtree.
        inorder(root->right);
    }

public:

    void recoverTree(TreeNode* root) {

        // Reset all pointers before traversal.
        // This is important if the same Solution
        // object is used for multiple test cases.
        prev = nullptr;
        first = nullptr;
        second = nullptr;

        // Perform inorder traversal
        // to identify the swapped nodes.
        inorder(root);

        // If both incorrect nodes are found,
        // swap their values to recover the BST.
        if (first != nullptr && second != nullptr) {

            swap(first->val, second->val);
        }
    }
};

// Print inorder traversal of the tree
void inorderPrint(TreeNode* root) {

    if (root == nullptr) {
        return;
    }

    // Visit left subtree
    inorderPrint(root->left);

    // Print current node
    cout << root->val << " ";

    // Visit right subtree
    inorderPrint(root->right);
}

// Main function to test the solution
int main() {

    /*
            3
           / \
          1   4
             /
            2

        Here, values 3 and 2 are swapped.

        Correct BST should be:

            2
           / \
          1   4
             /
            3
    */

    // Creating the incorrect BST
    TreeNode* root = new TreeNode(3);

    root->left = new TreeNode(1);
    root->right = new TreeNode(4);

    root->right->left = new TreeNode(2);

    // Display inorder before recovery
    cout << "Before Recovery: ";
    inorderPrint(root);
    cout << endl;

    // Create Solution object
    Solution solution;

    // Recover the BST
    solution.recoverTree(root);

    // Display inorder after recovery
    cout << "After Recovery: ";
    inorderPrint(root);
    cout << endl;

    return 0;
}


#include <iostream>
#include <climits>
#include <algorithm>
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

    // Stores information about a subtree.
    struct Info {

        // Whether the current subtree is a valid BST.
        bool isBST;

        // Size of the largest BST in this subtree.
        int size;

        // Minimum value in the current subtree.
        int minValue;

        // Maximum value in the current subtree.
        int maxValue;
    };

    // Postorder traversal:
    // Left -> Right -> Current node.
    Info solve(Node* root) {

        // Base case:
        // An empty subtree is a valid BST.
        if (root == nullptr) {

            return {
                true,       // Empty subtree is a BST.
                0,          // Size is zero.
                INT_MAX,    // Minimum is +infinity.
                INT_MIN     // Maximum is -infinity.
            };
        }

        // Step 1:
        // Get information from the left subtree.
        Info left = solve(root->left);

        // Step 2:
        // Get information from the right subtree.
        Info right = solve(root->right);

        // Step 3:
        // Check whether the current subtree is a BST.
        if (left.isBST &&
            right.isBST &&
            left.maxValue < root->data &&
            root->data < right.minValue) {

            // Current subtree is a valid BST.
            int currentSize = left.size + right.size + 1;

            // Return information about this valid BST.
            return {
                true,
                currentSize,
                min(left.minValue, root->data),
                max(right.maxValue, root->data)
            };
        }

        // Current subtree is not a BST.
        // The largest BST is either in the left
        // subtree or in the right subtree.

        return {
            false,
            max(left.size, right.size),
            INT_MIN,
            INT_MAX
        };
    }

    // Returns the size of the largest BST.
    int largestBst(Node* root) {

        // Get information about the whole tree.
        Info result = solve(root);

        // Return the largest BST size.
        return result.size;
    }
};

// Main function for testing.
int main() {

    /*
             50
            /  \
           30   60
          / \   / \
         5  20 55  70
    */

    Node* root = new Node(50);

    root->left = new Node(30);
    root->right = new Node(60);

    root->left->left = new Node(5);
    root->left->right = new Node(20);

    root->right->left = new Node(55);
    root->right->right = new Node(70);

    Solution solution;

    cout << "Size of largest BST: "
         << solution.largestBst(root);

    return 0;
}

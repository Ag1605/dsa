
#include <iostream>
using namespace std;

// Definition of a binary tree node.
struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;

    TreeNode() : val(0), left(nullptr), right(nullptr) {}

    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}

    TreeNode(int x, TreeNode* left, TreeNode* right)
        : val(x), left(left), right(right) {}
};

class Solution {
public:

    // Count of visited nodes.
    int count = 0;

    // Stores the kth smallest or kth largest value.
    int answer = 0;

    // reverse = false -> Kth smallest
    // reverse = true  -> Kth largest
    void solve(TreeNode* root, int k, bool reverse) {

        // Base case:
        // If the node is NULL, stop.
        if (root == nullptr) {
            return;
        }

        // Step 1:
        // Visit the first subtree.
        if (reverse) {

            // For kth largest:
            // Visit right subtree first.
            solve(root->right, k, reverse);
        }
        else {

            // For kth smallest:
            // Visit left subtree first.
            solve(root->left, k, reverse);
        }

        // If the kth element has already been found,
        // stop processing further nodes.
        if (count == k) {
            return;
        }

        // Step 2:
        // Visit the current node.
        count++;

        // If this is the kth visited node,
        // store its value.
        if (count == k) {
            answer = root->val;
            return;
        }

        // Step 3:
        // Visit the remaining subtree.
        if (reverse) {

            // For kth largest:
            // Visit left subtree afterward.
            solve(root->left, k, reverse);
        }
        else {

            // For kth smallest:
            // Visit right subtree afterward.
            solve(root->right, k, reverse);
        }
    }

    // Returns the kth smallest element.
    int kthSmallest(TreeNode* root, int k) {

        // Reset variables for a fresh traversal.
        count = 0;
        answer = 0;

        // Normal inorder traversal.
        solve(root, k, false);

        return answer;
    }

    // Returns the kth largest element.
    int kthLargest(TreeNode* root, int k) {

        // Reset variables for a fresh traversal.
        count = 0;
        answer = 0;

        // Reverse inorder traversal.
        solve(root, k, true);

        return answer;
    }
};

int main() {

    /*
             5
            / \
           3   7
          / \ / \
         2  4 6  8
    */

    TreeNode* root = new TreeNode(5);

    root->left = new TreeNode(3);
    root->right = new TreeNode(7);

    root->left->left = new TreeNode(2);
    root->left->right = new TreeNode(4);

    root->right->left = new TreeNode(6);
    root->right->right = new TreeNode(8);

    Solution solution;

    int k = 3;

    cout << "Kth smallest: "
         << solution.kthSmallest(root, k)
         << endl;

    cout << "Kth largest: "
         << solution.kthLargest(root, k)
         << endl;

    return 0;
}

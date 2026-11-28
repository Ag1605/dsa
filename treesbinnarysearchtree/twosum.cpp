
#include <iostream>
#include <unordered_set>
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

    // Stores values of previously visited nodes
    // This helps us find the required pair quickly
    unordered_set<int> values;

    // DFS function to search for two values
    // whose sum is equal to k
    bool dfs(TreeNode* root, int k) {

        // Base case:
        // If the current node is NULL,
        // no pair can be found in this subtree.
        if (root == nullptr) {
            return false;
        }

        // Calculate the value required
        // to complete the target sum.
        //
        // Example:
        // k = 9, current value = 2
        // required = 9 - 2 = 7
        int required = k - root->val;

        // Check whether the required value
        // already exists in the set.
        //
        // If it exists, we have found
        // two different nodes whose sum is k.
        if (values.find(required) != values.end()) {
            return true;
        }

        // Store the current node value
        // so future nodes can use it.
        values.insert(root->val);

        // Search the left subtree.
        // If a valid pair is found,
        // immediately return true.
        if (dfs(root->left, k)) {
            return true;
        }

        // Search the right subtree.
        // If a valid pair is found,
        // immediately return true.
        if (dfs(root->right, k)) {
            return true;
        }

        // No valid pair found in this subtree
        return false;
    }

public:

    bool findTarget(TreeNode* root, int k) {

        // Clear the set before starting.
        // This is important if the same Solution
        // object is used for multiple test cases.
        values.clear();

        // Start DFS from the root
        return dfs(root, k);
    }
};

// Main function to test the solution
int main() {

    /*
                5
               / \
              3   6
             / \   \
            2   4   7

        Target sum = 9

        Pair: 2 + 7 = 9
    */

    // Creating the BST
    TreeNode* root = new TreeNode(5);

    root->left = new TreeNode(3);
    root->right = new TreeNode(6);

    root->left->left = new TreeNode(2);
    root->left->right = new TreeNode(4);

    root->right->right = new TreeNode(7);

    // Target sum
    int k = 9;

    // Create Solution object
    Solution solution;

    // Check whether two nodes sum to k
    bool result = solution.findTarget(root, k);

    // Print the result
    if (result) {
        cout << "Two nodes with target sum exist." << endl;
    }
    else {
        cout << "No pair with target sum exists." << endl;
    }

    return 0;
}


#include <iostream>
#include <vector>
#include <climits>
using namespace std;

// Definition of a Binary Tree Node
struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;

    // Default constructor
    TreeNode() : val(0), left(nullptr), right(nullptr) {}

    // Constructor with value
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}

    // Constructor with value and child nodes
    TreeNode(int x, TreeNode* left, TreeNode* right)
        : val(x), left(left), right(right) {}
};

class Solution {
private:
    // Index tracks the current element in preorder
    int index = 0;

    // Build BST using an upper bound
    TreeNode* build(vector<int>& preorder, int upperBound) {

        // Base case:
        // If all preorder elements are processed,
        // no more nodes can be created.
        if (index == preorder.size()) {
            return nullptr;
        }

        // Get the current preorder element
        int value = preorder[index];

        // If the current value exceeds the upper bound,
        // it cannot belong to this subtree.
        //
        // Do not increment index here because this value
        // may belong to another subtree.
        if (value > upperBound) {
            return nullptr;
        }

        // Create a new node using the current value
        TreeNode* root = new TreeNode(value);

        // Move to the next preorder element
        index++;

        // Build the left subtree.
        // All values in the left subtree must be
        // smaller than the current root.
        root->left = build(preorder, root->val);

        // Build the right subtree.
        // Values must be greater than the current root
        // and must not exceed the inherited upper bound.
        root->right = build(preorder, upperBound);

        // Return the constructed subtree
        return root;
    }

public:
    TreeNode* bstFromPreorder(vector<int>& preorder) {

        // Reset index before constructing a new BST
        index = 0;

        // Initially, the root can have any valid value
        return build(preorder, INT_MAX);
    }
};

// Print the BST using inorder traversal
// Inorder traversal of a BST produces sorted values
void inorder(TreeNode* root) {

    if (root == nullptr) {
        return;
    }

    // Visit left subtree
    inorder(root->left);

    // Print current node
    cout << root->val << " ";

    // Visit right subtree
    inorder(root->right);
}

int main() {

    // Given preorder traversal of a BST
    vector<int> preorder = {8, 5, 1, 7, 10, 12};

    // Create Solution object
    Solution solution;

    // Construct the BST from preorder
    TreeNode* root = solution.bstFromPreorder(preorder);

    // Display inorder traversal
    cout << "Inorder Traversal: ";
    inorder(root);

    cout << endl;

    return 0;
}
 
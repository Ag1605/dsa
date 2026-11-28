
#include <iostream>
#include <stack>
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

class BSTIterator {
private:

    // Stack stores nodes that are waiting to be processed.
    //
    // The top of the stack always contains
    // the next smallest element in the BST.
    stack<TreeNode*> st;

    // Push all nodes along the left path
    void pushLeft(TreeNode* root) {

        // Continue until we reach a NULL node
        while (root != nullptr) {

            // Store the current node in the stack
            st.push(root);

            // Move towards the left subtree
            // because smaller values are present there
            root = root->left;
        }
    }

public:

    // Constructor initializes the iterator
    BSTIterator(TreeNode* root) {

        // Push the complete left path of the root.
        //
        // The leftmost node is the smallest element
        // and will be available at the top of the stack.
        pushLeft(root);
    }

    // Returns the next smallest element
    int next() {

        // The top node contains the next smallest value
        TreeNode* node = st.top();

        // Remove this node because it is being processed
        st.pop();

        // After processing the current node,
        // its right subtree may contain the next elements.
        if (node->right != nullptr) {

            // Push the leftmost path of the right subtree.
            //
            // This ensures the smallest element
            // of that subtree becomes the stack's top.
            pushLeft(node->right);
        }

        // Return the value of the processed node
        return node->val;
    }

    // Checks whether another element exists
    bool hasNext() {

        // If the stack is not empty,
        // another smallest element is available.
        return !st.empty();
    }
};

// Main function to test the BST Iterator
int main() {

    /*
                7
               / \
              3   15
                 /  \
                9    20

        Inorder traversal:
        3, 7, 9, 15, 20
    */

    // Creating the BST
    TreeNode* root = new TreeNode(7);

    root->left = new TreeNode(3);
    root->right = new TreeNode(15);

    root->right->left = new TreeNode(9);
    root->right->right = new TreeNode(20);

    // Create BST Iterator
    BSTIterator iterator(root);

    // Print elements in ascending order
    cout << "BST elements in sorted order: ";

    while (iterator.hasNext()) {

        // next() returns the next smallest element
        cout << iterator.next() << " ";
    }

    cout << endl;

    return 0;
}

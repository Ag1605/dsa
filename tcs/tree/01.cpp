
/*
PROBLEM: Kth Smallest Element in a BST

Given an array of N distinct integers:
1. Construct a BST by inserting elements in given order.
2. Find the Kth smallest element in the BST.

BST Rules:
- Smaller values go to the left.
- Greater values go to the right.

INPUT:
6
5 3 6 2 4 1
3

OUTPUT:
3
*/

#include <bits/stdc++.h>
using namespace std;

// Structure of a BST node
struct Node {

    int data;
    Node* left;
    Node* right;

    Node(int value) {

        data = value;
        left = NULL;
        right = NULL;
    }
};

// Insert a value into BST
Node* insert(Node* root, int value) {

    // If tree is empty, create a new node
    if (root == NULL) {
        return new Node(value);
    }

    // If value is smaller, insert into left subtree
    if (value < root->data) {

        root->left = insert(root->left, value);
    }

    // If value is greater, insert into right subtree
    else {

        root->right = insert(root->right, value);
    }

    return root;
}

// Find Kth smallest using inorder traversal
void inorder(Node* root, int k, int& count, int& ans) {

    // Base condition
    if (root == NULL || count >= k) {
        return;
    }

    // Step 1: Visit left subtree
    inorder(root->left, k, count, ans);

    // Stop if Kth element is already found
    if (count >= k) {
        return;
    }

    // Step 2: Visit root
    count++;

    if (count == k) {

        ans = root->data;
        return;
    }

    // Step 3: Visit right subtree
    inorder(root->right, k, count, ans);
}

int main() {

    int n;
    cin >> n;

    Node* root = NULL;

    // Take input and construct BST
    for (int i = 0; i < n; i++) {

        int value;
        cin >> value;

        root = insert(root, value);
    }

    // Take K
    int k;
    cin >> k;

    int count = 0;
    int ans = -1;

    // Find Kth smallest element
    inorder(root, k, count, ans);

    // Print answer
    cout << ans << endl;

    return 0;
}

/*
AVERAGE TIME: O(N log N)
WORST-CASE TIME: O(N^2)
SPACE COMPLEXITY: O(N)
*/

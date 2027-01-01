
/*
PROBLEM: Merge Two Linked Lists and Sort Even-Positioned Elements

Given two linked lists:

1. Merge them alternately, starting with the first list.
2. Append remaining elements if one list finishes.
3. Sort only even-positioned elements (2nd, 4th, 6th...)
   in ascending order using Bubble Sort.
4. Odd-positioned elements must remain unchanged.
5. Print the final linked list.

INPUT:
3
1 5 7
4
8 2 6 4

OUTPUT:
1 2 5 6 7 8 4
*/

#include <bits/stdc++.h>
using namespace std;

// Structure of a linked list node
struct Node {
    int data;
    Node* next;

    Node(int value) {
        data = value;
        next = NULL;
    }
};

// Insert element at the end of linked list
void insert(Node*& head, int value) {

    Node* newNode = new Node(value);

    if (head == NULL) {
        head = newNode;
        return;
    }

    Node* temp = head;

    while (temp->next != NULL) {
        temp = temp->next;
    }

    temp->next = newNode;
}

// Merge two linked lists alternately
Node* mergeLists(Node* first, Node* second) {

    Node* head = NULL;
    Node* tail = NULL;

    while (first != NULL || second != NULL) {

        // Take node from first list
        if (first != NULL) {

            Node* temp = first;

            first = first->next;

            temp->next = NULL;

            if (head == NULL) {
                head = temp;
                tail = temp;
            }
            else {
                tail->next = temp;
                tail = temp;
            }
        }

        // Take node from second list
        if (second != NULL) {

            Node* temp = second;

            second = second->next;

            temp->next = NULL;

            if (head == NULL) {
                head = temp;
                tail = temp;
            }
            else {
                tail->next = temp;
                tail = temp;
            }
        }
    }

    return head;
}

// Sort only even-positioned elements
void sortEvenPositions(Node* head) {

    vector<int> evenValues;

    Node* temp = head;

    int position = 1;

    // Extract elements at even positions
    while (temp != NULL) {

        if (position % 2 == 0) {
            evenValues.push_back(temp->data);
        }

        temp = temp->next;
        position++;
    }

    // Apply Bubble Sort
    int n = evenValues.size();

    for (int i = 0; i < n - 1; i++) {

        for (int j = 0; j < n - i - 1; j++) {

            if (evenValues[j] > evenValues[j + 1]) {

                swap(evenValues[j], evenValues[j + 1]);
            }
        }
    }

    // Put sorted values back at even positions
    temp = head;

    position = 1;

    int index = 0;

    while (temp != NULL) {

        if (position % 2 == 0) {

            temp->data = evenValues[index];

            index++;
        }

        temp = temp->next;
        position++;
    }
}

// Print linked list
void printList(Node* head) {

    Node* temp = head;

    while (temp != NULL) {

        cout << temp->data << " ";

        temp = temp->next;
    }
}

int main() {

    int m, n;

    // Take first linked list size
    cin >> m;

    Node* first = NULL;

    // Input first linked list
    for (int i = 0; i < m; i++) {

        int value;
        cin >> value;

        insert(first, value);
    }

    // Take second linked list size
    cin >> n;

    Node* second = NULL;

    // Input second linked list
    for (int i = 0; i < n; i++) {

        int value;
        cin >> value;

        insert(second, value);
    }

    // Step 1: Merge both linked lists
    Node* merged = mergeLists(first, second);

    // Step 2: Sort even-positioned elements
    sortEvenPositions(merged);

    // Step 3: Print final linked list
    printList(merged);

    return 0;
}

/*
TIME COMPLEXITY: O((M + N) + K^2)
SPACE COMPLEXITY: O(K)

K = Number of even-positioned elements.
*/

#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;
    Node* prev;

    // Constructor
    Node(int data) : data(data), next(nullptr), prev(nullptr) {}
};

// Function to insert a new node after a given node
void insertAfterNode(Node* prevNode, int newData) {
    // Check if the given prev_node is NULL
    if (prevNode == nullptr) {
        cout << "The given previous node cannot be NULL" << endl;
        return;
    }

    // Allocate new node
    Node* newNode = new Node(newData);

    // Make next of new node as next of prev_node
    newNode->next = prevNode->next;

    // Make the next of prev_node as newNode
    prevNode->next = newNode;

    // Make prev_node as previous of newNode
    newNode->prev = prevNode;

    // Change previous of newNode's next node
    if (newNode->next != nullptr) {
        newNode->next->prev = newNode;
    }
}

// Function to print nodes in a given doubly linked list
void printList(Node* node) {
    Node* last;
    cout << "Traversal in forward direction \n";
    while (node != nullptr) {
        cout << node->data << " ";
        last = node;
        node = node->next;
    }

    cout << "\nTraversal in reverse direction \n";
    while (last != nullptr) {
        cout << last->data << " ";
        last = last->prev;
    }
}

int main() {
    /* Start with the empty list */
    Node* head = new Node(1);
    Node* second = new Node(2);
    Node* third = new Node(3);

    head->next = second;
    second->prev = head;
    second->next = third;
    third->prev = second;

    cout << "Original list: ";
    printList(head);

    // Insert 4 after the second node
    cout << "\nAfter inserting 4 after the second node: ";
    insertAfterNode(second, 4);
    printList(head);

    return 0;
}

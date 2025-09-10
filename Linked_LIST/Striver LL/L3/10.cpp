#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;
    Node* prev;

    // Constructor
    Node(int data) {
        this->data = data;
        this->next = nullptr;
        this->prev = nullptr;
    }
};

// Function to insert a new node after the head of the doubly linked list
void insertAfterHead(Node*& head, int newData) {
    // Ensure the head is not null
    if (head == nullptr) {
        cout << "List is empty, inserting at head." << endl;
        head = new Node(newData);
    } else {
        // Create a new node
        Node* newNode = new Node(newData);
        
        // Setup links for the new node
        newNode->next = head->next; // New node points to the second node or null
        newNode->prev = head; // New node's previous is the head
        
        // If head is not the last node, update the next node's previous pointer
        if (head->next != nullptr) {
            head->next->prev = newNode;
        }
        
        // Head's next is now the new node
        head->next = newNode;
    }
}

// Function to print the list from the head
void printList(Node* node) {
    while (node != nullptr) {
        cout << node->data << " ";
        node = node->next;
    }
    cout << endl;
}

int main() {
    Node* head = new Node(10); // Creating the head node with data 10
    
    // Inserting after head
    insertAfterHead(head, 20); // List now: 10 20
    insertAfterHead(head, 30); // List now: 10 30 20
    
    // Printing the list
    printList(head);
    
    return 0;
}

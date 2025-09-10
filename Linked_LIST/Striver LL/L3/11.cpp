// insertion after the tail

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

// Function to insert a new node at the end of the doubly linked list
void insertAtEnd(Node*& head, int newData) {
    // Create a new node
    Node* newNode = new Node(newData);

    // If the list is empty, this new node is the head
    if (head == nullptr) {
        head = newNode;
        return;
    }

    // Otherwise, find the last node
    Node* current = head;
    while (current->next != nullptr) {
        current = current->next;
    }

    // Link the new node
    current->next = newNode;
    newNode->prev = current;
}

// Function to print the list from the head to the end
void printList(Node* node) {
    while (node != nullptr) {
        cout << node->data << " ";
        node = node->next;
    }
    cout << endl;
}

int main() {
    Node* head = nullptr; // Start with an empty list
    
    // Insert some nodes at the end
    insertAtEnd(head, 10); // List: 10
    insertAtEnd(head, 20); // List: 10 20
    insertAtEnd(head, 30); // List: 10 20 30
    
    // Print the list
    printList(head);
    
    return 0;
}

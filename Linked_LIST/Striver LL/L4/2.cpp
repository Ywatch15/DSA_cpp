// to reverse a doubly LL
#include <iostream>

using namespace std;

struct Node {
    int data;
    Node* prev;
    Node* next;
    
    Node(int val) {
        data = val;
        prev = NULL;
        next = NULL;
    }
};

Node* reverseDoublyLinkedList(Node *head) {
    if (head == NULL || head->next == NULL) 
        return head;

    Node* current = head;
    Node* temp = NULL;

    while (current != NULL) {
        temp = current->prev;
        current->prev = current->next;
        current->next = temp;
        current = current->prev; // Move to the next node
    }

    // The new head is the last node of the original list (current will be NULL)
    return temp->prev;
}

void printDoublyLinkedList(Node* head) {
    while (head != NULL) {
        cout << head->data << " ";
        head = head->next;
    }
    cout << endl;
}

int main() {
    Node* head = new Node(1);
    head->next = new Node(2);
    head->next->prev = head;
    head->next->next = new Node(3);
    head->next->next->prev = head->next;
    head->next->next->next = new Node(4);
    head->next->next->next->prev = head->next->next;

    cout << "Original Doubly Linked List: ";
    printDoublyLinkedList(head);

    head = reverseDoublyLinkedList(head);

    cout << "Reversed Doubly Linked List: ";
    printDoublyLinkedList(head);

    return 0;
}

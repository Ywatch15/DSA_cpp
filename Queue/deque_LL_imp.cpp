#include <iostream>
using namespace std;

// Node structure for the doubly linked list
struct Node {
    int data;
    Node* next;
    Node* prev;

    Node(int data) {
        this->data = data;
        this->next = nullptr;
        this->prev = nullptr;
    }
};

// Deque class using a doubly linked list
class Deque {
private:
    Node* front;
    Node* rear;

public:
    Deque() {
        front = nullptr;
        rear = nullptr;
    }

    // Function to check if the deque is empty
    bool isEmpty() {
        return front == nullptr;
    }

    // Function to insert an element at the front of the deque
    void pushFront(int data) {
        Node* newNode = new Node(data);
        if (isEmpty()) {
            front = rear = newNode;
        } else {
            newNode->next = front;
            front->prev = newNode;
            front = newNode;
        }
    }

    // Function to insert an element at the rear of the deque
    void pushRear(int data) {
        Node* newNode = new Node(data);
        if (isEmpty()) {
            front = rear = newNode;
        } else {
            newNode->prev = rear;
            rear->next = newNode;
            rear = newNode;
        }
    }

    // Function to delete an element from the front of the deque
    void popFront() {
        if (isEmpty()) {
            cout << "Deque is empty." << endl;
            return;
        }
        Node* temp = front;
        front = front->next;
        if (front != nullptr) {
            front->prev = nullptr;
        } else {
            rear = nullptr;
        }
        delete temp;
    }

    // Function to delete an element from the rear of the deque
    void popRear() {
        if (isEmpty()) {
            cout << "Deque is empty." << endl;
            return;
        }
        Node* temp = rear;
        rear = rear->next;
        if (rear != nullptr) {
            rear->next = nullptr;
        } else {
            front = nullptr;
        }
        delete temp;
    }

    // Function to get the front element of the deque
    int getFront() {
        if (isEmpty()) {
            cout << "Deque is empty." << endl;
            return -1;
        }
        return front->data;
    }

    // Function to get the rear element of the deque
    int getRear() {
        if (isEmpty()) {
            cout << "Deque is empty." << endl;
            return -1;
        }
        return rear->data;
    }

    // Function to display the elements of the deque
    void display() {
        if (isEmpty()) {
            cout << "Deque is empty." << endl;
            return;
        }
        Node* temp = front;
        while (temp != nullptr) {
            cout << temp->data << " ";
            temp = temp->next;
        }
        cout << endl;
    }
};

int main() {
    Deque dq;
    dq.pushFront(10);
    dq.pushRear(20);
    dq.pushFront(5);
    dq.pushRear(25);

    cout << "Deque elements: ";
    dq.display(); // Output: Deque elements: 5 10 20 25

    cout << "Front element: " << dq.getFront() << endl; // Output: Front element: 5
    cout << "Rear element: " << dq.getRear() << endl; // Output: Rear element: 25

    dq.popFront();
    cout << "Deque elements after popFront: ";
    dq.display(); // Output: Deque elements after popFront: 10 20 25

    dq.popRear();
    cout << "Deque elements after popRear: ";
    dq.display(); // Output: Deque elements after popRear: 10 20

    return 0;
}

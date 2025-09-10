#include <iostream>
using namespace std;

// Node structure for the linked list
struct Node {
    int data;
    Node* next;

    Node(int data) {
        this->data = data;
        this->next = nullptr;
    }
};

// Queue class using linked list
class Queue {
private:
    Node* front;
    Node* rear;

public:
    Queue() {
        front = nullptr;
        rear = nullptr;
    }

    // Function to add an element to the queue
    void enqueue(int data) {
        Node* newNode = new Node(data);
        if (rear == nullptr) {
            front = rear = newNode;
            return;
        }
        rear->next = newNode;
        rear = newNode;
    }

    // Function to remove an element from the queue
    void dequeue() {
        if (front == nullptr) {
            cout << "Queue is empty." << endl;
            return;
        }
        Node* temp = front;
        front = front->next;

        if (front == nullptr) {
            rear = nullptr;
        }

        delete temp;
    }

    // Function to get the front element of the queue
    int getFront() {
        if (front == nullptr) {
            cout << "Queue is empty." << endl;
            return -1;
        }
        return front->data;
    }

    // Function to get the rear element of the queue
    int getRear() {
        if (rear == nullptr) {
            cout << "Queue is empty." << endl;
            return -1;
        }
        return rear->data;
    }

    // Function to check if the queue is empty
    bool isEmpty() {
        return front == nullptr;
    }

    // Function to display the elements of the queue
    void display() {
        if (front == nullptr) {
            cout << "Queue is empty." << endl;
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
    Queue q;
    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);
    q.enqueue(40);

    cout << "Queue elements: ";
    q.display(); // Output: Queue elements: 10 20 30 40

    cout << "Front element: " << q.getFront() << endl; // Output: Front element: 10
    cout << "Rear element: " << q.getRear() << endl; // Output: Rear element: 40

    q.dequeue();
    cout << "Queue elements after one dequeue: ";
    q.display(); // Output: Queue elements after one dequeue: 20 30 40

    q.dequeue();
    q.dequeue();
    q.dequeue();
    q.dequeue(); // Queue is empty.

    cout << "Is queue empty? " << (q.isEmpty() ? "Yes" : "No") << endl; // Output: Is queue empty? Yes

    return 0;
}

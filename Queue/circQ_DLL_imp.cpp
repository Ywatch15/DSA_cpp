#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;
    Node* prev;

    Node(int val) {
        data = val;
        next = nullptr;
        prev = nullptr;
    }
};

class CircularDeque {
private:
    Node* front;
    Node* rear;

public:
    CircularDeque() {
        front = nullptr;
        rear = nullptr;
    }

    bool isEmpty() {
        return front == nullptr;
    }

    void enqueueFront(int val) {
        Node* newNode = new Node(val);
        if (isEmpty()) {
            front = rear = newNode;
            front->next = front;
            front->prev = front;
        } else {
            newNode->next = front;
            newNode->prev = rear;
            front->prev = newNode;
            rear->next = newNode;
            front = newNode;
        }
    }

    void enqueueRear(int val) {
        Node* newNode = new Node(val);
        if (isEmpty()) {
            front = rear = newNode;
            front->next = front;
            front->prev = front;
        } else {
            newNode->next = front;
            newNode->prev = rear;
            rear->next = newNode;
            front->prev = newNode;
            rear = newNode;
        }
    }

    void dequeueFront() {
        if (isEmpty()) {
            cout << "Queue is empty." << endl;
            return;
        }
        if (front == rear) {
            delete front;
            front = rear = nullptr;
        } else {
            Node* temp = front;
            front = front->next;
            front->prev = rear;
            rear->next = front;
            delete temp;
        }
    }

    void dequeueRear() {
        if (isEmpty()) {
            cout << "Queue is empty." << endl;
            return;
        }
        if (front == rear) {
            delete front;
            front = rear = nullptr;
        } else {
            Node* temp = rear;
            rear = rear->prev;
            rear->next = front;
            front->prev = rear;
            delete temp;
        }
    }

    int getFront() {
        if (isEmpty()) {
            cout << "Queue is empty." << endl;
            return -1;
        }
        return front->data;
    }

    int getRear() {
        if (isEmpty()) {
            cout << "Queue is empty." << endl;
            return -1;
        }
        return rear->data;
    }

    void display() {
        if (isEmpty()) {
            cout << "Queue is empty." << endl;
            return;
        }
        Node* temp = front;
        do {
            cout << temp->data << " ";
            temp = temp->next;
        } while (temp != front);
        cout << endl;
    }
};

int main() {
    CircularDeque dq;

    dq.enqueueRear(10);
    dq.enqueueRear(20);
    dq.enqueueRear(30);
    dq.enqueueRear(40);

    cout << "Queue elements: ";
    dq.display(); // Output: Queue elements: 10 20 30 40

    cout << "Front element: " << dq.getFront() << endl; // Output: Front element: 10
    cout << "Rear element: " << dq.getRear() << endl; // Output: Rear element: 40

    dq.dequeueFront();
    cout << "Queue elements after dequeue front: ";
    dq.display(); // Output: Queue elements after dequeue front: 20 30 40

    dq.dequeueRear();
    cout << "Queue elements after dequeue rear: ";
    dq.display(); // Output: Queue elements after dequeue rear: 20 30

    dq.enqueueFront(50);
    cout << "Queue elements after enqueue front: ";
    dq.display(); // Output: Queue elements after enqueue front: 50 20 30

    return 0;
}

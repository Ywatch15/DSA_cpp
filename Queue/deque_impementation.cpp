#include <iostream>
using namespace std;

class Deque {
public:
    int size;
    int *arr;
    int front;
    int rear;

    Deque(int size) {
        this->size = size;
        arr = new int[size];
        front = -1;
        rear = -1;
    }

    // push rear
    void pushRear(int data) {
        // queue full
        if ((front == 0 && rear == size - 1) || (rear == (front - 1) % (size - 1))) {
            cout << "Q is full" << endl;
            return;
        }
        // single element, first element
        else if (front == -1) {
            front = rear = 0;
            arr[rear] = data;
        }
        // circular nature
        else if (rear == size - 1 && front != 0) {
            rear = 0;
            arr[rear] = data;
        }
        // default
        else {
            rear = (rear + 1) % size;
            arr[rear] = data;
        }
    }

    void pushFront(int data) {
        // queue full
        if ((front == 0 && rear == size - 1) || (rear == (front - 1) % (size - 1))) {
            cout << "Q is full" << endl;
            return;
        }
        // single element, first element
        else if (front == -1) {
            front = rear = 0;
            arr[front] = data;
        }
        // circular nature
        else if (front == 0) {
            front = size - 1;
            arr[front] = data;
        }
        // default
        else {
            front = (front - 1) % size;
            arr[front] = data;
        }
    }

    void popFront() {
        // empty check
        if (front == -1) {
            cout << "Q is empty." << endl;
            return;
        }
        // single element
        if (front == rear) {
            front = rear = -1;
        }
        // circular nature
        else if (front == size - 1) {
            front = 0;
        }
        // default
        else {
            front = (front + 1) % size;
        }
    }

    void popRear() {
        // empty check
        if (front == -1) {
            cout << "Q is empty." << endl;
            return;
        }
        // single element
        if (front == rear) {
            front = rear = -1;
        }
        // circular nature
        else if (rear == 0) {
            rear = size - 1;
        }
        // default
        else {
            rear--;
        }
    }

    // Get the size of the deque
    int getSize() {
        if (front == -1) {
            return 0;
        } else if (rear >= front) {
            return rear - front + 1;
        } else {
            return (size - front) + (rear + 1);
        }
    }

    // Get the front element
    int getFront() {
        if (front == -1) {
            cout << "Q is empty." << endl;
            return -1;
        }
        return arr[front];
    }

    // Get the rear element
    int getRear() {
        if (rear == -1) {
            cout << "Q is empty." << endl;
            return -1;
        }
        return arr[rear];
    }

    // Check if the deque is empty
    bool isEmpty() {
        return (front == -1);
    }

    // Display the elements of the deque
    void display() {
        if (front == -1) {
            cout << "Q is empty." << endl;
            return;
        }
        cout << "Elements in the deque: ";
        if (rear >= front) {
            for (int i = front; i <= rear; i++) {
                cout << arr[i] << " ";
            }
        } else {
            for (int i = front; i < size; i++) {
                cout << arr[i] << " ";
            }
            for (int i = 0; i <= rear; i++) {
                cout << arr[i] << " ";
            }
        }
        cout << endl;
    }
};

int main() {
    Deque dq(5);
    dq.pushRear(1);
    dq.pushRear(2);
    dq.pushFront(3);
    dq.pushFront(4);
    dq.display(); // Output: Elements in the deque: 4 3 1 2

    dq.popFront();
    dq.display(); // Output: Elements in the deque: 3 1 2

    dq.popRear();
    dq.display(); // Output: Elements in the deque: 3 1

    dq.pushRear(5);
    dq.pushRear(6);
    dq.pushRear(7); // Q is full
    dq.display(); // Output: Elements in the deque: 3 1 5 6

    cout << "Front element: " << dq.getFront() << endl; // Output: Front element: 3
    cout << "Rear element: " << dq.getRear() << endl; // Output: Rear element: 6
    cout << "Size of deque: " << dq.getSize() << endl; // Output: Size of deque: 4
    cout << "Is deque empty? " << (dq.isEmpty() ? "Yes" : "No") << endl; // Output: Is deque empty? No

    return 0;
}

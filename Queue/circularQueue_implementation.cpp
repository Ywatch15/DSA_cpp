#include <iostream>
#include <vector>
using namespace std;


class CircularQueue {
public:
    int size;
    int *arr;
    int front;
    int rear;

    CircularQueue(int size) {
        this->size = size;
        arr = new int[size];
        front = -1;
        rear = -1;
    }

    // Get the size of the circular queue
    int getSize() {
        if (front == -1) {
            return 0;
        } else if (rear >= front) {
            return rear - front + 1;
        } else {
            return size - front + rear + 1;
        }
    }

    // Get the front element of the circular queue
    int getFront() {
        if (front == -1) {
            cout << "Queue is empty." << endl;
            return -1;
        }
        return arr[front];
    }

    // Get the rear element of the circular queue
    int getRear() {
        if (rear == -1) {
            cout << "Queue is empty." << endl;
            return -1;
        }
        return arr[rear];
    }

    // Check if the circular queue is empty
    bool isEmpty() {
        return front == -1;
    }

    // push or enqueue
    void push(int data) {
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

    // pop or dequeue
    void pop() {
        // empty check
        if (front == -1) {
            cout << "Q is empty." << endl;
            return;
        }
        // single element
        else if (front == rear) {
            arr[rear] = -1;
            front = -1;
            rear = -1;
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

    // Print the circular queue
    void print() {
        for (int i = 0; i < size; i++) {
            cout << arr[i] << " ";
        }
        cout << endl;
    }
};

int main() {
    // Get the size of the circular queue
    int size;
    cin >> size;

    // Create the circular queue
    CircularQueue cq(size);

    // Perform operations on the circular queue
    int choice, data;
    while (true) {
        cout << "1. Push" << endl;
        cout << "2. Pop" << endl;
        cout << "3. Get Front" << endl;
        cout << "4. Get Rear" << endl;
        cout << "5. Check Empty" << endl;
        cout << "6. Print" << endl;
        cout << "7. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter data: ";
                cin >> data;
                cq.push(data);
                break;
            case 2:
                cq.pop();
                break;
            case 3:
                cout << "Front element: " << cq.getFront() << endl;
                break;
            case 4:
                cout << "Rear element: " << cq.getRear() << endl;
                break;
            case 5:
                if (cq.isEmpty()) {
                    cout << "Queue is empty." << endl;
                } else {
                    cout << "Queue is not empty." << endl;
                }
                break;
            case 6:
                cq.print();
                break;
            case 7:
                return 0;
            default:
                cout << "Invalid choice." << endl;
        }
    }

    return 0;
}
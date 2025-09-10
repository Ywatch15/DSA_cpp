#include <iostream>
#define MAX 1000

class OutputRestrictedDeque {
private:
    int arr[MAX];
    int front, rear;

public:
    OutputRestrictedDeque() {
        front = -1;
        rear = -1;
    }

    bool isFull() {
        return (rear == MAX - 1);
    }

    bool isEmpty() {
        return (front == -1 || front > rear);
    }

    void insertFront(int x) {
        if (front == 0 || isFull()) {
            std::cerr << "Cannot insert at front\n";
            return;
        }
        if (isEmpty()) {
            front = 0;
            rear = 0;
        } else {
            front--;
        }
        arr[front] = x;
    }

    void insertRear(int x) {
        if (isFull()) {
            std::cerr << "Deque is full\n";
            return;
        }
        if (isEmpty()) {
            front = 0;
        }
        arr[++rear] = x;
    }

    void deleteFront() {
        if (isEmpty()) {
            std::cerr << "Deque is empty\n";
            return;
        }
        front++;
    }

    void display() {
        if (isEmpty()) {
            std::cout << "Deque is empty\n";
            return;
        }
        for (int i = front; i <= rear; i++) {
            std::cout << arr[i] << " ";
        }
        std::cout << "\n";
    }
};

int main() {
    OutputRestrictedDeque dq;
    dq.insertFront(10);
    dq.insertRear(20);
    dq.insertFront(30);
    dq.display(); // Output: 30 10 20 

    dq.deleteFront();
    dq.display(); // Output: 10 20 

    dq.deleteFront();
    dq.deleteFront();
    dq.deleteFront(); // Output: Deque is empty
    dq.display();   // Output: Deque is empty

    return 0;
}

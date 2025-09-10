#include <iostream>
#define MAX 1000

class InputRestrictedDeque {
private:
    int arr[MAX];
    int front, rear;

public:
    InputRestrictedDeque() {
        front = -1;
        rear = -1;
    }

    bool isFull() {
        return (rear == MAX - 1);
    }

    bool isEmpty() {
        return (front == -1 || front > rear);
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

    void deleteRear() {
        if (isEmpty()) {
            std::cerr << "Deque is empty\n";
            return;
        }
        rear--;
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
    InputRestrictedDeque dq;
    dq.insertRear(10);
    dq.insertRear(20);
    dq.insertRear(30);
    dq.display(); // Output: 10 20 30 

    dq.deleteFront();
    dq.display(); // Output: 20 30 

    dq.deleteRear();
    dq.display(); // Output: 20 

    dq.deleteRear();
    dq.deleteRear(); // Output: Deque is empty
    dq.display();   // Output: Deque is empty

    return 0;
}

#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

class Stack {
private:
    Node* top;

public:
    Stack() { top = NULL; }
    void push(int value);
    int pop();
    bool isEmpty();
    void display();
};

void Stack::push(int value) {
    Node* newNode = new Node();
    if (!newNode) {
        cout << "Heap overflow" << endl;
        return;
    }
    newNode->data = value;
    newNode->next = top;
    top = newNode;
}

int Stack::pop() {
    if (isEmpty()) {
        cout << "Stack underflow" << endl;
        return -1;
    }
    int tempData = top->data;
    Node* tempNode = top;
    top = top->next;
    delete tempNode;
    return tempData;
}

bool Stack::isEmpty() {
    return top == NULL;
}

void Stack::display() {
    if (isEmpty()) {
        cout << "Stack is empty" << endl;
        return;
    }
    Node* temp = top;
    while (temp != NULL) {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}


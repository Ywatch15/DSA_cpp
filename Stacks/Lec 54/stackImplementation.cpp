#include <iostream>
using namespace std;

class Stack
{
public:
    // properties

    int *arr;
    int size;
    int top;

    // behaviour

    Stack(int size)
    {
        this->size = size;
        arr = new int(size);
        top = -1;
    }

    void push(int ele)
    {
        if (size - top > 1)
        {
            top++;
            arr[top] = ele;
        }
        else
            cout << "Stack Overflow!" << endl;
    }

    void pop()
    {
        if (top >= 0)
            top--;
        else
            cout << "Stack Underflow!" << endl;
    }

    int peak()
    {
        if (top >= 0 && top < size)
            return arr[top];
        else
        {
            cout << "Stack is Empty!" << endl;
            return -1;
        }
    }

    bool isEmpty()
    {
        if (top == -1)
            return true;
        return false;
    }
};

int main()
{
    Stack st(5);

    st.push(23);
    st.push(78);
    st.push(34);
    // if we try to insert more than 5 elements in the stack then it will show the else case push( ) object in the stack class.

    cout << st.peak() << endl;
    st.pop();
    cout << st.peak() << endl;
    st.pop();
    cout << st.peak() << endl;
    st.pop();
    cout << st.peak() << endl;

    cout << st.isEmpty() << endl;
    return 0;
}
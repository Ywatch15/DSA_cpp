#include <iostream>
using namespace std;

class TwoStacks
{
public:
    // properties

    int *arr;
    int size;
    int top1;
    int top2;

    // behaviour

    TwoStacks(int size)
    {
        this->size = size;
        arr = new int[size];
        top1 = -1;
        top2 = size;
    }

    void push1(int ele)
    {
        if (top2 - top1 > 1)
        {
            top1++;
            arr[top1] = ele;
        }
        else
            cout << "Stack 1 Overflow!" << endl;
    }
    void push2(int ele)
    {
        if (top2 - top1 > 1)
        {
            top2--;
            arr[top2] = ele;
        }
        else
            cout << "Stack 2 Overflow!" << endl;
    }

    int pop1()
    {
        if (top1 >= 0)
        {
            int ans = arr[top1];
            top1--;
            return ans;
        }
        else
            return -1;
    }
    int pop2()
    {
        if (top2 < size)
        {
            int ans = arr[top2];
            top2++;
            return ans;
        }
        else
            return -1;
    }

    int peak1()
    {
        if (top1 >= 0 && top1 < size)
            return arr[top1];
        else
        {
            cout << "Stack 1 is Empty!" << endl;
            return -1;
        }
    }

    int peak2()
    {
        if (top2 >= 0 && top2 < size)
            return arr[top2];
        else
        {
            cout << "Stack 2 is Empty!" << endl;
            return -1;
        }
    }

    bool isEmpty1()
    {
        return top1 == -1;
    }

    bool isEmpty2()
    {
        return top2 == size;
    }
};

int main()
{
    TwoStacks st(5);
    st.push1(1);
    st.push1(2);
    st.push1(3);
    st.push2(5);
    st.push2(4);

    cout << "Top element of Stack 1: " << st.peak1() << endl;
    cout << "Top element of Stack 2: " << st.peak2() << endl;

    cout << "Popped element from Stack 1: " << st.pop1() << endl;
    cout << "Popped element from Stack 2: " << st.pop2() << endl;

    return 0;
}

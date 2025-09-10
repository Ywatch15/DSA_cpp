#include<iostream>
#include<climits>
using namespace std;

class Queue{
    public:
    int *arr;
    int size;
    int front;
    int rear;

    Queue(int size){
        this->size=size;
        arr=new int[size];
        front=0;
        rear=0;
    }

    void push(int data){
        if(rear==size) cout<<"Q is full\n";
        else {
            arr[rear]=data;
            rear++;
        }
    }

    void pop(){
        if(front==rear){
            cout<<"Q is empty\n";
        }else{
            arr[front]=INT_MIN; // yaha koi bhi -ve value rakh skte h jaruri nahi h ki INY_MIN hi rakhe, also we can skip this li ne
            front++;
            if(front==rear){
                front=0;
                rear=0;
            }
        }
    }

    int getFront(){
        if(front==rear){
            cout<<"Q is empty\n";
            return -1;
        }else{
            return arr[front];
        }
    }
    
    bool isEmpty(){
        if(front == rear ) return true;
        else return false;
    }


    int getSize(){
        return rear-front;
    }
};

int main(){
    Queue q(8);

    q.push(2);
    q.push(1);
    q.push(4);
    q.push(5);
    q.push(7);
    q.push(9);

    cout<<"size of the Q is "<<q.getSize()<<endl;

    cout<<"front element is "<<q.getFront()<<endl;
    q.pop();

    cout<<"size of the Q is "<<q.getSize()<<endl;

    cout<<"front element is "<<q.getFront()<<endl;

    if(q.isEmpty()) cout<<"Q is empty()"<<endl;
    else cout<<"Q isn't empty"<<endl;
    return 0;
}
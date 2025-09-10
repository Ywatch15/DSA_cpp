#include<iostream>
using namespace std;

class node{
    public:
    int data;
    node* nextElement;

    node(){
        this -> data=0;
        this -> nextElement= NULL;
    }

    node(int data){
        this -> data = data;
        this -> nextElement= NULL;
        
    }
};

void print(node* &head){ //(node* head)
    node* temp = head;
    while(temp != NULL){
        cout<< temp->data<<" ";
        temp = temp->nextElement;
    }
}

int main(){
    node* first = new node(10); 
    node* second = new node(20); 
    node* third = new node(30); 
    node* fourth = new node(40); 
    node* fifth = new node(50); 

    first-> nextElement = second;
    second-> nextElement = third;
    third-> nextElement  = fourth;
    fourth-> nextElement  = fifth;


    cout<<"printing the linked list "<<endl;
    print(first); 
    cout<<endl;
    print(second); 
    cout<<endl;
    print(third); 
    cout<<endl;
    print(fourth); 
    cout<<endl;
    print(fifth); 
    cout<<endl;
    return 0;
}
#include<iostream>
using namespace std;

class Node{
    public:
    int data;
    Node* next;

    Node(int data){
        this-> data = data;
        this-> next = NULL;
    }
};

void insertAtHead(Node* &head, int data){
    //create a new node 
    Node* temp = new Node(data);
    //point the next of temp to head of the first node data 
    temp->next = head;
    //make head to temp
    head = temp;
}

void print(Node* &head){
    Node* temp = head;
    while(temp!= NULL){
        cout<<temp->data<<" ";
        temp = temp->next;
    }
    cout<<endl;
}

int main(){
    Node* node1 = new Node(10);
    cout<<node1-> data<<endl;
    cout<<node1->next<<endl;

    //head pointed to node1
    Node* head = node1;
    
    print(head);
    insertAtHead(head , 34);
    print(head);
    insertAtHead(head, 45);
    print(head);
    return 0;
} 
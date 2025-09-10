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


// this is how we insert a new node in the beginning of a linked list
void insertAtHead(node*  &head ,node* &tail, int data){
    //step 1: create a node
    node* newNode = new node(data);
    //step 2: connect with new node
    newNode -> nextElement = head;

    if(head == NULL){
        
    }
    //step 3: update head
    head = newNode;
}


// this is how we insert a new node at the end of a linked list

void insertAtTail(node* &head,node* &tail, int data){
    //step 1: create a node
    node* newNode = new node(data);
    //step 2: connect with tail node
    tail-> nextElement = newNode;
    // step 3: update tail
    tail = newNode;
}
void print(node* &head){ //(node* head)
    node* temp = head;
    while(temp != NULL){
        cout<< temp->data<<" ";
        temp = temp->nextElement;
    }
}




int main(){
    node* head = NULL;  // jaruri nai h ki humsha koi ek node ho hi head wale position me, it may be NULL
    node* tail = NULL; 
    insertAtHead(head,tail,13);
    insertAtHead(head,tail,15);
    insertAtHead(head,tail,16); 
    insertAtHead(head,tail,19);
    insertAtHead(head,tail,23);
    insertAtTail(head,tail,13);
    insertAtTail(head,tail,15);
    insertAtTail(head,tail,16); 
    insertAtTail(head,tail,19);
    insertAtTail(head,tail,23);

    print(head);
    return 0;
}


// 23 19 16 15 13  aisa isliye ho rha h kyuki ye ek common sense ki bt h ki jb hum command hi aisa dal rhe h ki insertion head pe hoga to jahir si bt h ki jo bad me likha gya h wo pahle print hoga hi hoga
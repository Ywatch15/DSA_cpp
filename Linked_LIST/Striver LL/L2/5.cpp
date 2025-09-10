#include <iostream>
#include<vector>
using namespace std;
class Node
{
public:
    int data;
    Node *next;

public:
    Node(int data1, Node *next1)
    {
        data = data1;
        next = next1;
    }

public:
    Node(int data1)
    {
        data = data1;
        next = nullptr; // NULL
    }
};

Node* convertArrToLL(vector<int> &arr){
    Node* head = new Node(arr[0]);
    Node* mover = head;
    for(int i=1;i<arr.size();i++){
        Node* temp = new Node(arr[i]);
    
        mover->next = temp;
        mover = temp;
    }
    return head;
}

void print(Node* head){
    while(head!=NULL){
        cout<<head->data<<" ";
        head=head->next;
    }
    cout<<endl;
}

Node* insertAtHead(Node* head, int val){
    // Node* temp = new Node(val, head);
    // return temp;
    return new Node(val, head); //this will also work in this case
}

int main()
{
    vector<int> arr = {3,4,511,560};
    Node* head = convertArrToLL(arr);
    head = insertAtHead(head,45);
    print(head);
    return 0;
}    
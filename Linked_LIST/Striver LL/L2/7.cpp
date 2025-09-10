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

Node* insertAtK(Node*head, int val, int k){
    if(head==NULL){
        if(k==1) return new Node(val);
        else return NULL;
    }

    if(k==1) return new Node(val,head);

    Node* temp = head;
    int count=0;
    while(temp!=NULL){
        count++;
        if(count == (k-1)){
            Node* x = new Node(val);
            x->next = temp->next;
            temp->next=x;
            break;
        }
        temp = temp->next;
    }
    return head;
}

int main()
{
    vector<int> arr = {3,4,511,560};
    Node* head = convertArrToLL(arr);
    head = insertAtK(head, 34,2);
    print(head);
    return 0;
}    
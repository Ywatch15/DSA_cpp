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

Node* removeEle(Node* head, int k){
    if(head==NULL) return head;
    if(head->data==k){
        Node* temp = head;
        head=head->next;
        free(temp);
        return head;
    }

    // int count =0;
    Node* temp=head;
    Node* prev=NULL;

    while(temp!=NULL){
        
        if(temp->data==k){
            prev->next = prev->next->next;
            free(temp);
            break;
        }
        prev=temp;
        temp=temp->next;
    }
    return head;
}

int main()
{
    vector<int> arr = {3,4,511,560};
    Node* head = convertArrToLL(arr);
    head = removeEle(head,511);
    print(head);
    return 0;
}    
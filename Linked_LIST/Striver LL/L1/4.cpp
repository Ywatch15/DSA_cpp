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

int lengthOfLL(Node* head){
    int count = 0;
    Node* temp = head;
    while(temp!=NULL){
        // cout<<temp->data<<" ";
        temp = temp ->next;
        count++;
    }
    return count;
}

int main()
{
    vector<int> arr = {3,4,511,560};
    Node* head = convertArrToLL(arr);
    
    cout<<lengthOfLL(head)<<endl;
    return 0;
}
//insert before given Node


#include <iostream>
#include <vector>
using namespace std;
class Node
{
public:
    int data;
    Node *next;
    Node *back;

public:
    Node(int data1, Node *next1, Node *back1)
    {
        data = data1;
        next = next1;
        back = back1;
    }

public:
    Node(int data1)
    {
        data = data1;
        next = nullptr; // NULL
        back = NULL;
    }
};

/// @brief
/// @return

Node *convertTo2DLL(vector<int> arr)
{
    Node *head = new Node(arr[0]);
    Node *prev = head;
    for (int i = 1; i < arr.size(); i++)
    {
        Node *temp = new Node(arr[i], NULL, prev);
        prev->next = temp;
        prev = temp;
    }
    return head;
}
Node* insertBeforeHead(Node* head, int val){
    Node* newHead = new Node(val, head, nullptr);
    head-> back= newHead;

    return newHead;
}
Node* insertBeforeK_thElement(Node* head,int k, int val){

    if(k==1) return insertBeforeHead(head,val);
    Node* temp=head;
    int count=0;
    while(temp!=nullptr){
        count++;
        if(count==k) break;
        temp= temp->next;
    }
    Node* prev = temp->back;
    Node* newNode = new Node(val,temp, prev);
    prev->next= newNode;
    temp->back= newNode;

    return head;
}

void insertBeforeNode(Node* node, int val){
    Node* prev = node->back;
    Node* newNode = new Node(val, node, prev);

    prev->next = newNode;
    node->back = newNode;
}

void print(Node *head)
{
    while (head != nullptr)
    {
        cout << head->data << " ";
        head = head->next;
    }
}
int main()
{

    vector<int> arr = {4, 1, 56, 2, 78, 87};
    Node *head = convertTo2DLL(arr);
    insertBeforeNode(head->next,10);

    print(head);
    return 0;
}
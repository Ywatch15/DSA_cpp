// insertion before the tail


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

Node* insertBeforeTail(Node* head, int val){
    if(head->next==nullptr){
        return insertBeforeTail(head,val);
    }
    Node* tail = head;
    while(tail->next!=NULL){
        tail=tail->next;
    }
    Node*prev = tail->back;
    // prev=tail->back;
    Node* newNode = new Node(val, tail, prev);
    prev->next = newNode;
    tail->back = newNode;

    return head;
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

    head = insertBeforeTail(head,10);
    print(head);
    return 0;
}
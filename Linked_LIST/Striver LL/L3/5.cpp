// delete a given node of a doubly LL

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

void deleteNode(Node* temp){
    Node* prev= temp->back;
    Node* front= temp-> next;

    if(front==nullptr){
        prev->next=nullptr;
        front->back = nullptr;
        free(temp);
        return;
    }

    prev->next = front;
    front->back = prev;

    temp->next = temp-> back=nullptr;
    free(temp);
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

    deleteNode(head->next);

    print(head);
    return 0;
}
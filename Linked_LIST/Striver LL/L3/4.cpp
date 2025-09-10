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
Node *deleteTheHead(Node *head)
{
    if (head == NULL || head->next == nullptr)
        return NULL;

    Node *prev = head;
    head = head->next;
    head->back = NULL;
    prev->next = nullptr;

    delete prev;
    return head;
}

Node *deleteTheTail(Node *head)
{
    if (head == NULL || head->next == nullptr)
        return NULL;

    // Node*prev = head;
    Node *tail = head;
    while (tail->next != NULL)
    {
        tail = tail->next;
    }

    Node *prev = tail->back;
    if (prev != NULL) {
        prev->next = nullptr; // Update the next pointer of the previous node
    } else {
        head = nullptr; // If there is no previous node, update head to NULL
    }

    delete tail;

    return head;
}

Node *deleteKthElement(Node *head, int k)
{
    Node *temp = head;
    int count = 1;
    while (temp != NULL&& count<k)
    {
        temp = temp->next;
        count++;
    }

    Node *prev = temp->back;
    Node *front = temp->next;
    if(prev==nullptr&&front==nullptr) return nullptr;
    else if(prev==nullptr) return deleteTheHead(head);
    else if(front==nullptr) return deleteTheTail(head);
    prev->next = front;
    front->back = prev;
    temp->next = nullptr;
    temp->back = nullptr;
    delete temp;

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

    head = deleteKthElement(head, 1);

    print(head);
    return 0;
}
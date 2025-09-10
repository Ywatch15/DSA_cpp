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
int main()
{
    vector<int> arr = {3,4,511,560};
    Node* node = new Node(arr[2]);
    cout<<node->next<<endl;
    cout<<node->data;
    return 0;
}
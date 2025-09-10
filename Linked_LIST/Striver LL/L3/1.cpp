#include <iostream>
#include<vector>
using namespace std;
class Node
{
public:
    int data;
    Node *next;
    Node* back;

public:
    Node(int data1, Node *next1, Node* back1)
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

Node* convertTo2DLL(vector<int> arr){
    Node* head= new Node(arr[0]);
    Node* prev = head;
    for(int i=1;i<arr.size(); i++){
        Node* temp = new Node(arr[i], NULL, prev);
        prev->next=temp;
        prev = temp;
    }
    return head;
}
int main(){

    vector<int> arr ={4,1,56,2};
    Node* head = convertTo2DLL(arr);
    while(head!=nullptr){
        cout<<head->data<<" ";
        head=head->next;
    }
    return 0;
}
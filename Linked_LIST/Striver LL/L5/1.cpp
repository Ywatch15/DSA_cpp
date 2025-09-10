#include <iostream>

using namespace std;

struct ListNode {
    int val;
    ListNode *next;
    ListNode(int x) : val(x), next(NULL) {}
};

ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
    ListNode* dummyHead = new ListNode(0);
    ListNode* current = dummyHead;
    int carry = 0;

    while (l1 != nullptr || l2 != nullptr) {
        int sum = carry;
        if (l1 != nullptr) {
            sum += l1->val;
            l1 = l1->next;
        }
        if (l2 != nullptr) {
            sum += l2->val;
            l2 = l2->next;
        }
        carry = sum / 10;
        current->next = new ListNode(sum % 10);
        current = current->next;
    }

    if (carry > 0) {
        current->next = new ListNode(carry);
    }

    return dummyHead->next;
}

// Utility function to print the elements of a linked list
void printLinkedList(ListNode* head) {
    while (head != nullptr) {
        cout << head->val;
        if (head->next != nullptr) {
            cout << " -> ";
        }
        head = head->next;
    }
    cout << endl;
}

int main() {
    // Creating two linked lists representing numbers
    ListNode* l1 = new ListNode(2);
    l1->next = new ListNode(4);
    l1->next->next = new ListNode(3);

    ListNode* l2 = new ListNode(5);
    l2->next = new ListNode(6);
    l2->next->next = new ListNode(4);

    // Printing the original linked lists
    cout << "Original Linked List 1: ";
    printLinkedList(l1);
    cout << "Original Linked List 2: ";
    printLinkedList(l2);

    // Adding the two numbers represented by linked lists
    ListNode* result = addTwoNumbers(l1, l2);

    // Printing the result
    cout << "Sum of the two numbers: ";
    printLinkedList(result);

    return 0;
}

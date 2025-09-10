#include <iostream>
#include <vector>
#include <queue>

using namespace std;

// Definition for singly-linked list node
struct ListNode {
    int val;
    ListNode* next;
    ListNode(int x) : val(x), next(nullptr) {}
};

// Comparator class for the priority queue (min-heap)
struct Compare {
    bool operator()(ListNode* a, ListNode* b) {
        return a->val > b->val;  // Min-heap: returns true if 'a' is greater than 'b'
    }
};

class Solution {
public:
    // Function to merge k sorted linked lists
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        priority_queue<ListNode*, vector<ListNode*>, Compare> pq;

        // Push the first node of each list into the min-heap
        for (ListNode* list : lists) {
            if (list != nullptr) {
                pq.push(list);
            }
        }

        // Dummy node to start the merged list
        ListNode* dummy = new ListNode(0);
        ListNode* tail = dummy;

        // Process the min-heap
        while (!pq.empty()) {
            // Get the smallest node from the heap
            ListNode* curr = pq.top();
            pq.pop();

            // Add the smallest node to the merged list
            tail->next = curr;
            tail = tail->next;

            // If there's a next node in the same list, push it into the heap
            if (curr->next != nullptr) {
                pq.push(curr->next);
            }
        }

        // Return the merged list (dummy->next points to the head)
        return dummy->next;
    }
};

// Helper function to print the linked list
void printList(ListNode* head) {
    while (head != nullptr) {
        cout << head->val << " -> ";
        head = head->next;
    }
    cout << "nullptr" << endl;
}

// Example usage
int main() {
    Solution sol;

    // Creating example sorted linked lists
    ListNode* l1 = new ListNode(1);
    l1->next = new ListNode(4);
    l1->next->next = new ListNode(5);

    ListNode* l2 = new ListNode(1);
    l2->next = new ListNode(3);
    l2->next->next = new ListNode(4);

    ListNode* l3 = new ListNode(2);
    l3->next = new ListNode(6);

    vector<ListNode*> lists = {l1, l2, l3};

    // Merging the k sorted linked lists
    ListNode* mergedList = sol.mergeKLists(lists);

    // Print the merged list
    printList(mergedList);

    return 0;
}

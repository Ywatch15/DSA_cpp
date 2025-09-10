bool detectCycle(Node* head){
    Node* slow = head;
    Node* fast = head;

    while(fast->next!= NULL && fast!=nullptr){
        slow = slow->next;
        fast  = fast->next->next;
        if(slow==fast)return true;
    }
    return false;
}
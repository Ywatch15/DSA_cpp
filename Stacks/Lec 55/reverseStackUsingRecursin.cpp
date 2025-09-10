void insertAtBottom(stack<int>& st, int x) {
    // Base case
    if (st.empty()) {
        st.push(x);
        return;
    }

    // Recursive call
    int temp = st.top();
    st.pop();
    insertAtBottom(st, x);
    st.push(temp);
}

void reverseStack(stack<int> &stack) {
    // Write your code here

    // base case 
    if(stack.empty()) return;

    int temp = stack.top();
    stack.pop();

    //recusrsive call
    reverseStack(stack);
    insertAtBottom(stack,temp);
}
#include <bits/stdc++.h>

// Function to find the minimum cost to balance the given string
int findMinimumCost(std::string str) {
    // If the length of the string is odd, it's not possible to balance it
    if (str.length() % 2 == 1)
        return -1;

    // Stack to keep track of opening brackets
    std::stack<char> st;

    // Iterate through each character in the string
    for (int i = 0; i < str.length(); i++) {
        char ch = str[i];

        // If the current character is an opening bracket, push it onto the stack
        if (ch == '{')
            st.push(ch);
        else {
            // If the stack is not empty and the top of the stack is an opening bracket,
            // pop the opening bracket from the stack as it matches with the current closing bracket
            if (!st.empty() && st.top() == '{')
                st.pop();
            else
                // If the stack is empty or the top of the stack is not an opening bracket,
                // push the current closing bracket onto the stack
                st.push(ch);
        }
    }

    // Count the number of remaining opening and closing brackets after balancing
    int a = 0, b = 0;
    while (!st.empty()) {
        if (st.top() == '{')
            a++;
        else
            b++;
        st.pop();
    }

    // Calculate the minimum cost to balance the string
    int ans = (a + 1) / 2 + (b + 1) / 2;
    return ans;
}

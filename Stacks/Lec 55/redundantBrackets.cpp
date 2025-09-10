// #include <bits/stdc++.h>
// bool findRedundantBrackets(string &s)
// {
//     // Write your code here.
//     stack<char> st;
//     for (int i = 0; i < s.length(); i++)
//     {
//         char ch = s[i];

//         if (ch == '(' || ch == '+' || ch == '-' || ch == '*' || ch == '/')
//             st.push(ch);
//         else
//         {
//             if (ch == '(')
//             {
//                 bool isRedundant = true;

//                 while (st.top() != '(')
//                 {
//                     chat top = st.top();
//                     if (top == '+' || top == '-' || top == '*' || top == '/')
//                         isRedundant = false;
//                     st.pop();
//                 }
//                 if (isRedundant == true)
//                     return true;
//                 st.top();
//             }
//         }
//     }
//     return false;
// }

#include <bits/stdc++.h>
bool findRedundantBrackets(string &s)
{
    // Write your code here.
    stack<char> st;
    for (int i = 0; i < s.length(); i++)
    {
        char ch = s[i];

        if (ch == '(' || ch == '+' || ch == '-' || ch == '*' || ch == '/')
            st.push(ch);
        else
        {
            if (ch == '(')
            {
                bool isRedundant = true;

                while (st.top() != '(')
                {
                    chat top = st.top();
                    if (top == '+' || top == '-' || top == '*' || top == '/')
                        isRedundant = false;
                    st.pop();
                }
                if (isRedundant == true)
                    return true;
                st.top();
            }
        }
    }
    return false;
}

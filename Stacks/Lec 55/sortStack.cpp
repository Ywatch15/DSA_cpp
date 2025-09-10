#include <bits/stdc++.h>

void sortedInsert(stack<int> &s, int num)
{
    if (s.empty() || s.top() < num)
    {
        s.push(num);
        return;
    }

    int temp = s.top();
    s.pop();

    sortedInsert(s, num);
    s.push(temp);
}

void sort00(stack<int> &s)

{

    if (s.empty())

        return;

    int ele = s.top();

    s.pop();

    sort00(s);

    sortedInsert(s, ele);
}

stack<int> sortStack(stack<int> &s)

{

    sort00(s);

    return s;
}
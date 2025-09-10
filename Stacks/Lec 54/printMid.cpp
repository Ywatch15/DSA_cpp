#include <iostream>
#include <stack>
using namespace std;


void printMid(stack<int> &st, int& totalSize){
    if(st.size()==totalSize/2 +1) cout<<"mid element is "<<st.top()<<endl;

    int temp = st.top();
    st.pop();

    // recursive call
    printMid(st, totalSize);

    //backtracking
    st.push(temp);
}
int main()
{
    stack<int> st;
    st.push(1);
    st.push(2);
    st.push(3);
    st.push(4);
    st.push(5);
    st.push(6);
    st.push(7);


    int totalSize = st.size();
    printMid(st, totalSize);
    return 0;
}
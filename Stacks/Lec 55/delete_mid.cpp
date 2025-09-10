#include<iostream>
#include<stack>


using namespace std;


void solve(stack<int>& st,int count , int size){
    // base case
    if(count == size/2){
        st.pop();
        return;
    }


    //store the upper elements
    int temp = st.top();
    st.pop();

    // recursive call
    solve(st,count+1, size);

    //insert the stored values
    st.push(temp);
}


void deleteMid(stack<int>& st, int n){
    int cnt=0;
    solve(st, cnt, n);
}

int main(){
    stack<int> st;
    st.push(1);
    st.push(2);
    st.push(3);
    st.push(4);
    st.push(5);
    st.push(6);
    st.push(7);

    int size = st.size();
    
    deleteMid(st, size);

    cout<<st.size()<<endl<<endl<<endl;
    

    cout << st.top() << endl;
    st.pop();
    cout << st.top() << endl;
    st.pop();
    cout << st.top() << endl;
    st.pop();
    cout << st.top() << endl;
    st.pop();
    cout << st.top() << endl;
    st.pop();
    cout << st.top() << endl;

    return 0;
}
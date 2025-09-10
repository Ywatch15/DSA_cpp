string removeDuplicates(string s) {
        // string result;

        // for(char c : s){
        //     if(!result.empty() && result.back() == c){
        //         result.pop_back();
        //     }else{
        //         result.push_back(c);
        //     }
        // }
        // return result;
        stack<char> st;
        for(char c: s){
            if(!st.empty() && st.top()==c) st.pop();
            else st.push(c);
        }
        string ans;
        while(!st.empty()){
            ans+=st.top();
            st.pop();
        }
        reverse(ans.begin(), ans.end());
        return ans;
    }
    
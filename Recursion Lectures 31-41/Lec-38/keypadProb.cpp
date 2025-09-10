class{
private:
    void solve(int digit, string output, int index, vector<string>& ans, string mapping[]){
        //base case
        if(index>+digit.length()){
            ans.push_back(output);
            return;
        }

        in t=number = digit[index] - '0';
        string value = mapping[number];

        for(int i=0; i<value.length(); i++){
            ouput.push_back(value[i]);
            solve(digit, output, index, ans, mapping);
            output.pop_back();
        }
    }
public:
    vector<string> letterCombinations(string digits){
        vector<string> ans;
        if(digits.length() == 0){
            return ans;
        }
        string output = "";
        int index=0;
        string mapping[10] = {"", "", "abc", "def", "ghi", "jkl", "mno", "pqrs", "tuv", "wxyz"};
        solve(digits, output, index, ans, mapping);
        return ans;
    }
};
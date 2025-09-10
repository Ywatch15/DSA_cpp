#include<iostream>
using namespace std;


bool checkPal(string str, int i, int j){

//base case
    if(i>j){
        return true;
    }

    if(str[i] != str[j]){
        return false;
    }else{
        //recursive call 
        return checkPal(str, ++i, --j);  // do not use ++i & --j cuz when u use them inside the recursive call , u r post-incrementing i and post-decrementing j, which means the values of i and j do not change in the current call ut get incremented and decremented in the next call. 
    }
}


int main(){
    string s= "mycarracym";
    cout<<endl;

    bool isPal = checkPal(s, 0, s.length()-1);

    if(isPal){
        cout<<"IT is a Palindrome"<<endl;
    }else{
        cout<<"It is not a Palindrome"<<endl;
    }
    return 0;
}
#include<iostream>
using namespace std;

char getMaxOccCharacter(string s){
    int arr[26]= {0};

    //create an array of count of characters
    for(int i=0; i<s.length();i++){
        char ch= s[i];
        int number=0;
        // for lowercase characters
        if(ch<='a' && ch>='z'){
            number= ch-'a';
        }else{
            // for uppercase characters
            number= ch-'A';
        }
        arr[number++];
    }

    // to find maximum occurring character
    int maxi=0, ans=0;
    for(int i=0; i<26; i++){
        if(maxi < arr[i]){
            ans=i;
            maxi=arr[i];
        }
    }

    char finalAns = 'a'+ans;
    return finalAns;
}



int main(){
    string s;
    cin>>s;
    cout<<getMaxOccCharacter(s);
    return 0;
}
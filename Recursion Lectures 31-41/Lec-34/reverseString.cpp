#include<iostream>
using namespace std;
// ********* using double pointer approach
// void rev(string& str, int i, int j){
    
//     cout<<"Call receive for "<<str<<endl;

//     //base case
//     if(i>j){
//         return ;
//     }

//     swap(str[i], str[j]);
//     i++;
//     j--;

//     //recursive call
//     rev(str, i, j);
// }


// ********* using single pointer approach
void rev(string& str, int i){
    cout<<"Call receive for "<<str<<endl;

    //base case
    if(i>=str.length()/2){
        return ;
    }

    swap(str[i], str[str.length()-1-i]);

    rev(str, i+1);
}

int main(){
    string s= "sundram";
    cout<<endl;
    // rev(s, 0, s.length()-1);
    rev(s, 0);
    cout<<endl;
    cout<<s<<endl;
    return 0;
}
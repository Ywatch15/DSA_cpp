#include<iostream>
using namespace std;

int main(){
    int arr[10] ={12,34,45,56};
    char ch[7] = "abcde";

    cout<< arr <<endl;
    //attention over here
    cout<< ch <<endl;

    char *c= &ch[0];
    //prints entire string unlike integer array
    cout<< c<<endl;
    return 0;
}
#include<iostream>
using namespace std;

void update1(int n){
    n++;
}
void update2(int& n){
    n++;
}

// this below method is considered to be bad because the num and a have been made as local variables and ans too thus after we go outside the loop it will lose its existence thus the compiler will show the error 
int &f(int a){
    int num = a;
    int& ans = num;
    return ans;
}
int *f1(int n ){
    int *ptr = &n;
    return ptr;
}

int main(){
    /*
    int i=5;
    int &j= i;
    // cout<< i << " " << i++ << " " << j++ << endl; 

    cout<< i<<endl;
    i++;
    cout<< i<<endl;
    j++;
    cout<< i<<endl;
    cout<< j<<endl;
*/


    int n=5;
    cout<< " before " << n <<endl;
    update2(n);
    cout<< " after " << n <<endl;
    // f(n);  
    f1(n);  
    return 0;
}



// #include<iostream>
// using namespace std;

// int main(){
//     char s[] = "hello";
//     char *p = s;
//     cout<< s[0] << " " << p[0];
//     return 0;
// }
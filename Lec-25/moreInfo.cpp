#include<iostream>
using namespace std;

int main(){
    int i=7;

    int *q=&i;
    cout<<q<<endl;
    cout<<*q<<endl;

    int *p=0;
    p= &i;
    cout<<p<<endl;
    cout<<*p<<endl;



    int num=5;
    int a=num;
    cout<<"before " << num << endl;
    a++;
    cout<<"after " << num << endl;
    

    int *s= &num;
    cout<<"after " << num << endl;
    (*s)++;
    cout<<"after " << num << endl;

//copying a pointer into another pointer 
    int *m= s;
    cout<< s <<" - "<<m<<endl;
    cout<< *s <<" - "<<*m<<endl;


    int x=4;
    int *y=&x;
    // cout<< (*y)++<<endl;
    // cout<< ++(*y)<<endl;
    // cout<< *y++<<endl;
    // cout<< ++*y<<endl;

    *y = *y+1;
    cout<< *y <<endl;
    cout<<"before y "<<y<<endl;
    y=y+1;// since address me abhi c aa rhe h end me to jb t=t+1 hoga to jo address h wo 4 bytes aage chala jayega jo ki hexadecimal form me h jo ki d,e,f,0 jayega aur 0 aa jayega after wale address me
    cout<<"after y "<<y<<endl;
    return 0;
}
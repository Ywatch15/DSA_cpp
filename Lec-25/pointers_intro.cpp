#include<iostream>
using namespace std;

int main(){
    int num =5;


// to print the address of the number where it is stored in the hexadecimal form
    cout<<"address of the num is "<< &num<<endl;// it will print the address 

    int *ptr = &num;

    cout<<" address is : "<< ptr<<endl;// it will print the address 
    cout<<" value is : "<< *ptr<<endl;// it will print the value stored at that address



    double d = 5.667;
    double *p = &d;
    
    cout<<" address is : "<< p<<endl;// it will print the address 
    cout<<" value is : "<< *p<<endl;// it will print the value stored at that address

    cout<<"The size of the integer is "<< sizeof(num) << endl;
    cout<<"The size of the pointer is "<< sizeof(ptr) << endl;
    cout<<"The size of the pointer is "<< sizeof(p) << endl;



    int *q;// pointer to int is created, and pointing to some garbage address. It is advised not to use the garbage pointer bcz it will point to any random address which might not be in your system.
    cout<<*q<<endl;
    return 0;
} 
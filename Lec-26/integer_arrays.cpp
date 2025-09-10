#include<iostream>
using namespace std;

int main(){
    /*
    int arr[10] = {23,56,78,456,469};
//both the methods are same for finding the address of first element
    cout<<"The address of the the first memory block is "<<arr<<endl;
    //this one is more relevant
    cout<<"The address of the the first memory block is "<<&arr[0]<<endl;


    cout<< *arr <<endl;
    cout<< *arr+1 <<endl;// it will print the value at first index followed by increasing the value by 1. 
    cout<< *(arr)+1 <<endl;// it is same as above
    cout<< *(arr+1) <<endl;// it will print the value at 1st index.


    cout<< arr[2]<<endl; // arr[i] = *(arr+i) OR i[arr] = *(i+arr)
    cout<< *(arr+2)<<endl;


    int i=3;
    cout<< i[arr] << endl;


    int temp[10];

    cout<<sizeof(temp)<<endl;
    cout<<sizeof(*temp)<<endl;
    cout<<sizeof(&temp)<<endl; 


    int *p = &temp[0];
    cout<<sizeof(p)<<endl;
    cout<<sizeof(*p)<<endl;
    cout<<sizeof(&p)<<endl;

    int a[20] = {7,8,9,12};

    cout<<&a[0]<<endl;
    cout<<&a <<endl;
    cout<<a<<endl;

    int *ptr = &a[0];
    cout<<ptr<<endl;
    cout<<*ptr<<endl;
    cout<<&ptr<<endl;
*/


    int arr[10];
    
    //ERROR
    // arr = arr+1;

    int *ptr=&arr[0];
    cout<<ptr<<endl;

    ptr=ptr+1;
    cout<<ptr<<endl;

    return 0;
}
#include<iostream>
using namespace std;
void print(int *p){
    cout<< *p <<endl;
    cout<< p <<endl;
}

// void callByValue(int *p){
//     p = p+1;
//     cout<<"inside callByValue"<<p<<endl;
// }
// void callByReference(int *p){
//     *p = *p+1;
//     cout<<"inside callByReference"<<p<<endl;
// }

int getSum(int *arr/*    arr[]     */, int n){ // baat ek hi h
    cout<<endl << "Size:" << sizeof(arr)<<endl;

    int sum=0;
    for(int i=0; i<n; i++){
        sum += arr[i];
        // sum += [i]arr
    }
    return sum;
}

int main(){
    /*int val= 5;
    int *p = &val;
    // print(p);

    cout<<"before "<< p << endl;
    cout<<"before "<< *p << endl;

    // callByValue(p);
    callByReference(p);

    cout<<"after "<< p << endl;
    cout<<"after "<< *p << endl;*/


    int arr[6]= {1,2,3,4,5,8};
    cout<<"sum is "<<getSum(arr, 5)<< endl;
    cout<<"sum is "<<getSum(arr+3, 3)<< endl;
    return 0;
}
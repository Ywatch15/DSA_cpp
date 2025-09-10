#include<iostream>
using namespace std;

// HOLD
void printArray(int arr[], int size){
    cout<<"printing the array"<<endl;
    for(int i=0;i<size;i++){
        cout<<arr[i]<< " ";
    }
    cout<<"\n";
    cout<<"printing is done"<<endl;
}
int main(){

    // declare 
    int number[15];

    //accessing an array
    cout<<"Value at 14 index is "<<number[14]<<endl;
//second 
    int second[3]={4,56,87};
    cout<<"Value at 2 index is "<<second[2]<<endl;
//third
    int third[13]={3,4};
    int n;
    printArray(third, 13);
    cout<<"\n";
//initializing all locations with 0 
    int fourth[10]={0};
    n=10;
    printArray(fourth, 10);
    cout<<"\n";
//initializing all locations with 1
    int fifth[10];
    n=10;
    for(int i=0;i<n;i++){
        fifth[i]=1;
    }
    printArray(fifth, 10);

    int fifthSize= sizeof(fifth)/sizeof(int);
    cout<<"Size of fifth is "<<fifthSize<<endl;



    cout << endl<< " Everything is fine "<< endl << endl;
    return 0;
}
#include<iostream>
using namespace std;

class NStack{
    int *arr, *top, *next;
    int n; //no. of stacks
    int size; //size of main array
    int freeSpot; //tells free space in main array

    public:
        NStack(int _n, int _s) : n(_n), size(_s){
            freeSpot=0;
            arr = new int[size];
            top = new int[n];
            next = new int[size];

            for(int i=0;i<n;i++){
                top[i]=-1;
            }

            for(int i=0;i<size;i++){
                next[i] = i+1;
            }
            next[size-1] = -1;
        }

        bool push(int x, int m){
            if(freeSpot== -1) return false; //push failure

            //1 find index
            int index = freeSpot;

            //2 update freeSpot
            freeSpot = next[index];

            //3 insert
            arr[index]=x;

            //4 update next
            next[index] = top[m-1];

            //5 update top
            top[m-1] = index;

            return true; //push successful
        }


        int pop(int m){
            if(top[m-1]==-1) return -1; //stack underflow

            int index= top[m-1];
            top[m-1] = next[index];
            int poppedElement = arr[index];
            next[index] = freeSpot;
            freeSpot = index;
            return poppedElement;
        }


        ~NStack(){
            delete[] arr;
            delete[] top;
            delete[] next;
        }
};



int main(){
    NStack st(3,6);
    cout<<st.push(10,1)<<endl;
    cout<<st.push(10,1)<<endl;
    cout<<st.push(10,1)<<endl;
    cout<<st.push(14,2)<<endl;
    cout<<st.push(13,3)<<endl;
    cout<<st.pop(1)<<endl;
    cout<<st.pop(2)<<endl;
    return 0;
}
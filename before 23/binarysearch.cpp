// #include<iostream>
// using namespace std;

// int binarySearch(int arr[], int size, int key){
//     int start =0;
//     int end = size-1;

//     //int mid=(start+end)/2;
//     int mid= start + (end - start)/2;

//     while(start<=end){
//         if(arr[mid]==key){
//             return mid;
//         }
//         //go to right side part
//         if(key>arr[mid]){
//             start = mid+1;
//         }
//         // go to left side part
//         else{ //key<arr[mid]
//             end = mid-1;
//         }
//         //mid=(start+end)/2;
//         mid= start + (end - start)/2;
//     }
    
//     return -1;
// }



// int main(){

//     int even[6]={2,4,6,8,12,14};
//     int odd[5]={3,5,7,9,15};

//     int evenIndex = binarySearch(even, 6, 16);
//     cout<<" Index of 16 is "<< evenIndex << endl;

//     int oddIndex = binarySearch(odd, 5, 5);
//     cout<<" Index of 5 is "<< oddIndex << endl;
//     return 0;
// }


#include<iostream>
using namespace std;


int binarySearch(int arr[], int size, int key){
    int start=0;
    int end=size-1;
    int mid= start+(end-start)/2;
    
    while(start<=end){
        if(arr[mid]==key){
            return mid;
        }
        else if(key<arr[mid]){
            end=mid-1;
        }
        else{
            start=mid+1;
        }
        mid= start+(end-start)/2;
    }
    return -1;
}


int main(){
    int even[8] = {4,6,8,12,56,78,79,89};
    int odd[7] = {1, 5, 6,18,78,80,85};

    int evenIndex= binarySearch(even,8, 79);
    int oddIndex= binarySearch(odd,7, 6);

    cout<<" Index of 79 is "<< evenIndex<<endl;
    cout<<" Index of 6 is "<< oddIndex<<endl;
    return 0;
}
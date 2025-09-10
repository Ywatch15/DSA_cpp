#include<iostream>
using namespace std;

// bool(isPresent(int arr[][4], int target, int n, int m)){// we have to write the  number of columns 
//     for(int row=0; row<3; row++){
//         for(int col =0; col<4; col++){
//             if(arr[n][m] == target){
//                 return 1;
//             }
//         }
//     }
//     return 0;
// }

void printRowSum(int arr[][4], int row, int col){
    cout<<"This will give us the sum of the elements present in each of the row of the array."<<endl;
    for(int row=0; row<3; row++){
        int sum=0;
        for(int col =0; col<4; col++){
            sum += arr[row][col];
        }
        cout<< sum << " "<< endl;
    }
}


void printColSum(int arr[][4], int row, int col){
    cout<<"This will give us the sum of the elements present in each of the column of the array."<<endl;
    for(int col=0; col<4; col++){
        int sum=0;
        for(int row =0; row<3; row++){
            sum += arr[row][col];
        }
        cout<< sum << " "<< endl;
    }
}

int main(){
    int arr[3][4];
    int target;

    cout<<"Enter the elements of the array. "<<endl;
    for(int row=0; row<3; row++){
        for(int col =0; col<4; col++){
            cin>> arr[row][col];
        }
    }

    cout<<"The array is given as follows : "<<endl;
    for(int row=0; row<3; row++){
        for(int col =0; col<4; col++){
            cout<< arr[row][col]<< " ";
        }
        cout<<endl;
    }
    cout<<"Enter the element to search : ";
    cin>>target;

    // if(isPresent(arr, target, 3, 4)){
    //     cout<<"Element is found!";
    // }else{
    //     cout<<"Element is not found!";
    // }

    printRowSum(arr,3,4);
    printColSum(arr,3,4);
    return 0;
}

/*When passing a 2D array as a parameter, you typically need to specify the column size because the size of each row can vary. Unlike languages that support true multidimensional arrays, such as C/C++, Java, or Python NumPy, where you can create a rectangular grid with a fixed size for each dimension, many programming languages use arrays of arrays to represent 2D arrays.

In these languages, a 2D array is essentially an array of arrays, where each inner array represents a row. The row arrays can have different lengths, allowing for irregularly shaped matrices or jagged arrays. This flexibility allows you to have rows of varying sizes within the same 2D array.

When passing a 2D array to a function, you need to specify the column size to provide information about the structure of the array. This column size is crucial for the function to correctly access the elements of the array. Without the column size, the function would not know how to properly traverse the array, leading to errors or undefined behavior.

By specifying the column size, you enable the function to calculate the correct memory offsets to access elements based on the row and column indices. It ensures that the function can correctly iterate over the rows and columns of the array and perform operations on the elements.*/
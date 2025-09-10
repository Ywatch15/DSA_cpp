#include<iostream>
using namespace std;

int main(){
    int arr[3][4] = {{1,2,3,4}, {1,2,3,4}, {1,2,3,4}};  // initializing an 2D-array
    //int arr[3][4] = {1,2,3,4,5,6,7,8,9,10,11,12};
    //int arr[3][4];

    // //row-wise taking input
    // for(int i=0;i<3;i++){
    //     for(int j=0; j<4; j++){
    //         cin>>arr[i][j];
    //     }
    // }
    
    
    // //column-wise taking input
    // for(int j=0;j<4;j++){
    //     for(int i=0; i<3; i++){
    //         cin>>arr[i][j];
    //     }
    // }

// //alternative way to take column-wise taking input
//     for(int i=0;i<4;i++){
//         for(int j=0; j<3; j++){
//             cin>>arr[j][i];
//         }
//     }

    // giving the output
    for(int i=0;i<3;i++){
        for(int j=0; j<4; j++){
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }

    


    return 0;
}


/*   The formula for accessing the element of according to the indices of the matrix  is given by
                c* i + j,
                where c is the total number of the columns of the matrix
                i is the ith row of the matrix, and j is the jth column of the matrix
*/
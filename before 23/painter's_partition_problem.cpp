// #include<iostream>
// using namespace std;

// int findFeasible(int boards[], int n,  int limit){
//     int sum=0, painters = 1;
//     for(int i=0; i<n; i++){
//         sum += boards[i];
//         if(sum>limit){
//             sum=boards[i];
//             painters++;
//         }
//     }
//     return painters;
// }

// int paintersPartition(int boards[], int n, int m){
//     int totalLength=0, k=0;
//     for(int i=0; i<n; i++){
//         k=max(k, boards[i]);
//         totalLength+=boards[i];
//     }

//     int low=k, high= totalLength;
//     while(low<high){
//         int mid=(low+high)/2;
//         int painters= findFeasible(boards,n,m);
//         if(painters<=m){
//             high=mid;
//         }else{
//             low=mid+1;
//         }
//     }
//     return low;
// }



// int main(){
//     int arr[] = {10,20,30,40};
//     int n=4;
//     int m=2;
//     cout<<" Minimum time to paint boards : "<<paintersPartition(arr, n ,m);
//     cout<<endl;
//     return 0;
// }


#include<iostream>
#include<algorithm>
using namespace std;

int paintersPartition(int boards[], int n, int m){
    int totalLength=0;
    int k=0;
    for(int i=0; i<n; i++){
        k=max(k,boards[i]);
        totalLength+=boards[i];
    }

    int low=k;
    int high=totalLength;
    int result=-1;
    while(low<=high){
        int mid=low+(high-low)/2;
        if(isFeasible(boards, n,m)){
            result=mid;
            high = mid-1;

        }else{
            low = mid+1;
        }
    }
    return result;
}

int isFeasible(int boards[], int n, int limit){
    int painters=1;
    int sum=0;
    for(int i=0; i<n; i++){
        dum += boards[i];
        if(sum>limit){
            sum = boards[i];
            painters++;
            if(painters>m){
                return false;
            }
        }
    }
    return true;
}


int main(){
    int arr[] = {20,30,40,50};
    int n=4;
    int m=2;
    cout<<" Minimum time to paint the boards is "<<paintersPartition(arr, n,m) << endl;
    return 0;
}
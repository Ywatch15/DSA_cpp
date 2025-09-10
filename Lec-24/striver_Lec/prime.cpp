// #include<iostream>
// using namespace std;

// bool isPrime(int n){
//     if(n<=1){
//         return false;
//     }

//     for(int i=2; i<n; i++){
//         if(n%i==0){
//             return false;
//         }
//     }
//     return true;
// }


// int main(){
//     int n;
//     cin>> n ;
//     if(isPrime(n)){
//         cout<<" The given number is a prime number.";
//     }else{
//         cout<<"Not a prime number.";
//     }
//     return 0;
// }




// for this code the time complexity is      O(sqrt(n) log n)
#include<iostream>
#include<math.h>
using namespace std;

int main(){
    int n;
    cin>>n;

    int count=0;
    for(int i=1; i<=sqrt(n); i++){
        if(n%i == 0){
            count++;
            if((n/i) != i){ // checking of equality of factors
                count++;
            }
        }
    }

    if(count == 2){
        cout<<"Yes";
    }else{
        cout<<"NO";
    }
    return 0;
}
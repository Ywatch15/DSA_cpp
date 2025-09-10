// #include<iostream>
// using namespace std;

// void sayDigit(int n, string arr[]){
//     //base case
//     if(n==0){
//         return;
//     }
    
//     //processing
//     int digit = n%10;
//     n = n/10;

//     // cout<<arr[digit] << " ";    iska use krege to ulti digits print hogi

//     //recursive call 
//     sayDigit(n, arr);
//     cout<<arr[digit] << " ";
// }

// int main(){
//     int n;
//     cin>>n;
//     string arr[10] = {"zero", "one", "teo", "three", "four", "five", "six", "seven", "eight", "nine"};
//     cout<<endl<<endl<<endl;
//     sayDigit(n, arr);
//     cout<<endl<<endl<<endl;
//     return 0;
// }



// this program will also include the the preceding zero of the given number
#include <iostream>
using namespace std;

void sayDigit(string num, string arr[]) {
    // base case
    if (num.length() == 0) {
        return;
    }

    // processing
    int digit = num[num.length() - 1] - '0'; // Convert the last character to an integer
    num = num.substr(0, num.length() - 1); // Remove the last character from the string

    // recursive call
    sayDigit(num, arr);
    cout << arr[digit] << " ";
}

int main() {
    string num;
    cin >> num;
    string arr[10] = {"zero", "one", "two", "three", "four", "five", "six", "seven", "eight", "nine"};
    cout << endl << endl << endl;
    sayDigit(num, arr);
    cout << endl << endl << endl;
    return 0;
}

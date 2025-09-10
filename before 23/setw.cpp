#include<iostream>
// #include<iomanip>
// #include<cmath>
// using namespace std;

// int main(){
//     long pop1=45686651, pop2=48694, pop3=789;

//     cout<< setw(8) << "LOCATION" << setw(12) << "POPULATION" <<endl;
//     cout<< setw(8) << "Portcity" << setw(12)<< pop1 <<endl;
//     cout<< setw(8) << "Hightown" << setw(12)<< pop2 <<endl;
//     cout<< setw(8) << "Lowville" << setw(12)<< pop3 <<endl;

//     double number, answer;
//     cout<<" Enter the number: ";
//     cin>>number;
//     answer= sqrt(number);
//     cout<<" Square root of the number is "<<answer<<endl;


//     return 0;
// }


// #include<iostream>
// using namespace std;

// int main(){
//     int count=7;
//     float avgWeight= 155.5F;
//     double totalWeight= count * avgWeight;
//     cout<< "totalWeight .
//     00"<< totalWeight<<endl;
//     return 0;
// }


#include <stdio.h>

int main() {
    char rows = 'd';
    char i, j, k;

    for (i = 'a'; i <= rows; i += 2) {
        printf("%c ", i);
        printf("%c ", rows - (i - 'a'));
        printf("%c ", i);
        printf("%c ", rows - (i - 'a'));
        printf("\n");

        for (j = 'b'; j <= rows - 1; j += 2) {
            printf("%c ", j);
            printf("%c ", j + 1);
        }
        printf("\n");
    }

    return 0;
}

#include<iostream>
#include<cstdlib>
#include<ctime>

using namespace std;

const int SIZE=100; //size of the board 
const int LADDER=1; //ladder 
const int SNAKE=-1; //snake 

int board[SIZE]; // the board

//function to initialize the board
void initBoard(){
    for(int i=0; i<SIZE; i++){
        board[i]=0;
    }

    //add ladders
    board[4]=14;
    board[9]=31;
    board[20]=38;
    board[28]=84;
    board[40]=59;
    board[51]=67;
    board[63]=81;
    board[71]=91;

    //add snakes
    board[17]=-7;
    board[54]=-34;
    board[62]=-19;
    board[64]=-60;
    board[87]=-24;
    board[93]=-73;
    board[95]=-75;
    board[99]=-78;
}

int rollDice() {
    return (rand() % 6) + 1;
}

void play();

int main() {
    initBoard();
    play();

    return 0;
}

void play() {
    int player = 1;
    int pos1 = 0, pos2 = 0;
    srand(time(0));

    while (pos1 < SIZE && pos2 < SIZE) {
        cout << "Player " << player << ", press enter to roll the dice.";
        cin.ignore();

        int dice = rollDice();
        cout << "Player " << player << " rolled a " << dice << endl;

        if (player == 1) {
            pos1 += dice;
            if (pos1 > SIZE) {
                pos1 = SIZE;
            } else {
                pos1 += board[pos1];
            }
            cout << "Player 1 is now on square " << pos1 << endl;
            if (pos1 >= SIZE) {
                cout << "Player 1 wins!" << endl;
                break;
            }
            player = 2;
        } else {
            pos2 += dice;
            if (pos2 > SIZE) {
                pos2 = SIZE;
            } else {
                pos2 += board[pos2];
            }
            cout << "Player 2 is now on square " << pos2 << endl;
            if (pos2 >= SIZE) {
                cout << "Player 2 wins!" << endl;
                break;
            }
            player = 1;
        }
    }
}






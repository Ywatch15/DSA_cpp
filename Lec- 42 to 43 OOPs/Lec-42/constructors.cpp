#include<iostream>
#include<string.h>
using namespace std;

class hero{
    //properties 
    private:
    int health;

    public:
    char* name;
    char level;
    static int timeToComplete;

//default constructor
    hero(){
        cout<<"default constructor called!"<<endl;
        name = new char[100];
    }

    //parameterized constructor
    hero(int health){
        // cout<<"this -> "<<this <<endl;
        this -> health  = health;
    }


    hero(int health, char level){
        this -> level = level;
        this -> health = health;
    }

//copy constructor
    hero (hero&  temp){

        char *ch = new char[strlen(temp.name) + 1];
        strcpy(ch, temp.name);
        this->name = ch;

        cout<<"Copy constructor called"<<endl;
        this-> health = temp.health;
        this-> level = temp.level;
    }


    void print(){
        cout<<endl;
        cout<<"[ name: "<<this-> name<<", ";
        cout<<"level: " << this-> level<<", ";
        cout<<"health: "<<this-> health<<" ]"<<endl;
        cout<<endl;
    }

    int getHealth(){
        return health;
    }
    char getLevel(){
        return level;
    }

    void setHealth(int h){
        health = h;
    }

    void setLevel(char ch){
        level = ch;
    }
    void setName(char name[]){
        strcpy(this->name, name);
    }

    static int random(){
        return timeToComplete;
    }

    //destructor
    ~hero(){
        cout<<"This is how destructor is called!"<<endl;
    }
};

int hero :: timeToComplete = 5;

int main(){

    cout<<hero::random()<<endl;





    // cout<<hero::timeToComplete<<endl;

    // hero a;
    // cout<<a.timeToComplete<<endl; 


    // hero b;
    // b.timeToComplete = 45;
    // cout<<a.timeToComplete<<endl;
    // cout<<b.timeToComplete<<end l;



















// //statically
//     hero toji;

// //dynamically
//     hero *koji = new hero();
//     //manually calling of destructor 
//     delete koji;




//     hero jin;
    
//     jin.setHealth(56);
//     jin.setLevel('L');

//     char name[8] = "Sundram";
//     jin.setName(name);
//     // jin.print();

// //use default copy constructor
//     hero paul(jin);
//     // paul.print();
//     //hero paul = jin;

//     jin.name[0] = 'W';
//     jin.print();

//     paul.print();


//     jin=paul;
//     jin.print();
//     paul.print();



    /*
    hero h4(343,'G');
    h4.print();
    
//copy constructor call ho rha h yaha pe h4 ka h5 me
    hero h5(h4);
    h5.print();
*/ 



    /*
    //object created statically
    // hero h1('C');
    // cout<<"Address of h1 is "<<&h1<<endl;
    // h1.getLevel();

    hero h1(10);
    // cout<<"Address of h1 is "<<&h1<<endl;
    h1.print() ; 

    
    //object created dynamically
    hero* h = new hero(12);  //new hero()
    h-> print();

    hero temp(44, 'S');
    temp.print();
*/
    return 0;
}
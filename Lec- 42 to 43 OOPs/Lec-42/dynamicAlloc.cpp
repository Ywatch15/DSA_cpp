#include<iostream>
using namespace std;

class hero{
    //properties 
    private:
    int health;

    public:
    char level;

    void print(){
        cout<<level <<endl;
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

};


int main(){
    

    //statically
    hero h1;
    h1.setHealth(50);
    h1.setLevel('C');
    cout<<"level is "<< h1.level<<endl;
    cout<<"health is "<< h1.getHealth()<<endl;

    //dynamically 
    hero* h = new hero;
    h->setLevel('D');
    h->setHealth(56);

    
    cout<<"level is "<< (*h).level<<endl;
    cout<<"health is "<< (*h).getHealth()<<endl;

    cout<<"level is "<< h->level<<endl;
    cout<<"health is "<< h->getHealth()<<endl;
    return 0;
}
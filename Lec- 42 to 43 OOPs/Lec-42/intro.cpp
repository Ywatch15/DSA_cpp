#include<iostream>
// #include"hero.cpp"
using namespace std;

//we can also create the class using this approach of creating another file that includes all the instances and then using it in the original code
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
    //this is how the object is created
    hero h1;

    // if our class is empty then the memory assigned to the object is 1 byte
    // cout<<sizeof(h1)<<endl;

    cout<<"h1's health is "<< h1.getHealth()<<endl;
    //use setter
    h1.setHealth(79);
    h1.level = 'A';

    cout<<"health is "<< h1.getHealth()<<endl;
    cout<<"lvl is "<< h1.level<<endl;

    return 0;
}
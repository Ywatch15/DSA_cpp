#include <iostream>

class Parent {
public:
    void show() {
        std::cout << "Inside parent class" << std::endl;
    }
};

class Subclass1 : public Parent {
public:
    void show() {
        std::cout << "Inside subclass1" << std::endl;
    }
};

class Subclass2 : public Parent {
public:
    void show() {
        std::cout << "Inside subclass2" << std::endl;
    }
};

int main() {
    Subclass1 o1;
    Subclass2 o2;
    o1.show();
    o2.show();
    return 0;
}

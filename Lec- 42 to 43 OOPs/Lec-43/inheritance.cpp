#include <iostream>
using namespace std;

class Vehicle {
public:
    string color;
    int max_speed;
};

class Car : public Vehicle {
public:
    int num_gears;
};

class Bicycle : public Vehicle {
public:
    bool is_foldable;
};

class Truck : public Vehicle {
public:
    int max_weight;
};

int main() {
    Car car;
    car.color = "Red";
    car.max_speed = 200;
    car.num_gears = 6;

    Bicycle bicycle;
    bicycle.color = "Blue";
    bicycle.max_speed = 30;
    bicycle.is_foldable = true;

    Truck truck;
    truck.color = "Yellow";
    truck.max_speed = 120;
    truck.max_weight = 5000;

    cout << "Car Details:" << endl;
    cout << "Color: " << car.color << endl;
    cout << "Max Speed: " << car.max_speed << " km/h" << endl;
    cout << "Number of Gears: " << car.num_gears << endl;

    cout << "\nBicycle Details:" << endl;
    cout << "Color: " << bicycle.color << endl;
    cout << "Max Speed: " << bicycle.max_speed << " km/h" << endl;
    cout << "Is Foldable: " << (bicycle.is_foldable ? "Yes" : "No") << endl;

    cout << "\nTruck Details:" << endl;
    cout << "Color: " << truck.color << endl;
    cout << "Max Speed: " << truck.max_speed << " km/h" << endl;
    cout << "Max Weight: " << truck.max_weight << " kg" << endl;

    return 0;
}

#include <iostream>
using namespace std;

class Vehicle {

    public:
        virtual void start() = 0; // pure virtual function
};

class Bike : public Vehicle {
    
    public:
        void start() override {
            cout << "Bike started" << endl;
        }
};

class Car : public Vehicle {
    
    public:
        void start() override {
            cout << "Car started" << endl;
        }
};

int main(){

    Car c;
    Bike b;

    c.start();
    b.start();

    return 0;

}
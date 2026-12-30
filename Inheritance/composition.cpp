#include <iostream>
using namespace std;

class Engine{
    public:

        Engine() {
            cout << "Engine constructor called" << endl;
        }

        void start(){
            cout << "Engine started" << endl;
        }

        ~Engine() {
            cout << "Engine destructor called" << endl;
        }
};

class Car{

    private:
        Engine engine;

    public:
        Car() {
            cout << "Car constructor called" << endl;
        }

        void start(){
            engine.start();
            cout << "Car started" << endl;
        }

        ~Car() {
            cout << "Car destructor called" << endl;
        }
};

int main() {
    Car car;
    car.start();

    cout << "Main function completed" << endl;

    return 0;
}
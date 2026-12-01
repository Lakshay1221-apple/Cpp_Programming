#include <iostream>
using namespace std;
// virtual helps the derived class version of a function to be called when using a base class pointer to point to a derived class object.

class Animal{

    public:
        virtual void sound(){
            cout << "Animal makes a sound" << endl;
        }
};

class Dog : public Animal{
    
    public:
        void sound() override{
            cout << "Dog barks" << endl;
        }
};

int main(){

    Animal* ptr;

    Dog d;

    ptr = &d;

    ptr -> sound();
}
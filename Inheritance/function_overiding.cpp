#include <iostream>
using namespace std;

// this is an example of function overloading
class Caluclator{
    public :
        int add(int a, int b){
            return a + b;
        }

        int add(int a, int b, int c){
            return a + b + c;
        }
};


// this is an example of function overriding 
class Animal{
    public:
        void sound(){
            cout << "Animal sound" << endl; 
        }
};

class Dog : public Animal {
    public:
        void sound(){
            cout << "Dog sound" << endl; 
        }
};

int main(){
    Animal a;
    Dog d;

    a.sound();
    d.sound();

    d.Animal::sound(); // calling base class function from derived class object
}
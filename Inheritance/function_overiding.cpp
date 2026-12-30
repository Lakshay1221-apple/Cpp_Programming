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
        virtual void sound(){
            cout << "Animal sound" << endl; 
        }
};

class Dog : public Animal {
    public:
        void sound() override{
            cout << "Dog sound" << endl; 
        }
};

int main(){
    cout << "Constructing Dog" << endl;
    Animal *ptr;
    Dog d;

    ptr = &d;

    ptr -> sound(); // this will call the sound function of Dog class because of function overriding
    
}
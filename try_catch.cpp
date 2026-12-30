#include <iostream>
using namespace std;

class Base{
    public:
        void display(){
            cout << "i am inside the base class" << endl; 
        }
};

class Derived : public Base{

    public:
        void display(){
            cout << "Inside the derived class" << endl;
        }
};


int main(){

    try{
        throw Derived();
    }
     catch (Base &b){
        b.display();
    }

    catch(Derived &d){
        d.display();
    }
};
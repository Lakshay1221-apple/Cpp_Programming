#include <iostream>
using namespace std;

class A{
    public:
        void display(){
            cout << "This is class A" << endl;
        }
};

class B{
    public:
        void display(){
            cout << "This is class B" << endl;
        }
};

class C : public A, public B{
 
    public:
        void display(){
            cout << "This is class C" << endl;
        }
};

int main(){
    C obj;
    obj.display(); // This will call the display function of class C

    obj.A::display(); // This will call the display function of class A
    obj.B::display(); // This will call the display function of class B

    return 0;
}
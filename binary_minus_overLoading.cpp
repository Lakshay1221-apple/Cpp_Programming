#include <iostream>
using namespace std;

class Base{

    int x;
    public:


        void getData(){
            cin >> x;

        }
        void display(){
            cout << "The value of x is: " << x << endl;        
        }

        Base operator - (Base obj){
            Base temp;
            temp.x = x - obj.x;
            return temp;
        }

        friend Base operator + (Base obj1, Base obj2);

};

Base operator + (Base obj1, Base obj2){
    Base temp;
    temp.x = obj1.x + obj2.x;
    return temp;
};

class Multiplication{
    int y;
    public:

        void getData(){
            cin >> y;

        }

        void display(){
            cout << "The value of y is: " << y << endl;        
        }
        
        Multiplication operator * (Multiplication obj){
            Multiplication temp;
            temp.y = y * obj.y;
            return temp;
        }
};

int main(){

    Base b1, b2, result;

    cout << "Enter the value of x for object 1: ";
    b1.getData();

    cout << "Enter the value of x for object 2: ";
    b2.getData();

    result = b1 - b2;

    result.display();

    return 0;
}
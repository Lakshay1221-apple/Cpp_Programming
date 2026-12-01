#include <iostream>
using namespace std;

class Shape{

    public:
        Shape(){cout << "Shape Constructor" << endl;}
        
        virtual void area() = 0 ; // pure virtual function 
}; 

class Circle : public Shape{

    private:
        float radius;

    public:
        Circle(float r){
            radius = r;
        } 

        void area () override{
            cout << "Area of Circle: " << 3.14 * radius * radius << endl;
        };    
};

class Rectangle : public Shape{
    private:
        float length;
        float breadth;
    public:
        Rectangle(float l, float b){
            length = l;
            breadth = b;
        }

        void area() override{
            cout << "Area of Rectangle: " << length * breadth << endl;
        }   
};


int main(){

    Shape* shape1 = new Circle(5.0);
    Shape* shape2 = new Rectangle(4.0, 6.0);

    shape1->area();
    shape2->area();

    delete shape1;
    delete shape2;

    return 0;
}
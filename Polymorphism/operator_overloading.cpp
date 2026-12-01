#include <iostream>
using namespace std;

class Complex{

    private:
        double real;
        double image;

    public:
        Complex(int r = 0, int i = 0){real = r,image = i;}

        Complex operator+(Complex const &obj){

            Complex temp;

            temp.real = real + obj.real;
            temp.image = image + obj.image; 

            return temp;
        }

        void display(){cout << "real: " << real << " image: " << image << endl;}
};

int main(){
        
    Complex c1(10, 5), c2(2, 4);

    Complex c3 = c1 + c2; // c1.operator+(c2)

    c3.display();

    return 0;
}
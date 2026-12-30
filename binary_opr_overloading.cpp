#include <iostream>
using namespace std;

class Complex{
    private:
        int real;
        int imag;

    public:

        void getData(int r, int i){
            real = r;
            imag = i;
        }

        void display(){
            cout << "The complex number is: " << real << " + " << imag << "i" << endl;
        }

        Complex operator + (Complex obj){

            Complex temp;

            temp.real = real + obj.real;
            temp.imag = imag + obj.imag;
            return temp;
        }
};

int main(){
    
    Complex c1, c2, result;

    c1.getData(3, 4);
    c2.getData(5, 6);

    result = c1 + c2;

    result.display();

    return 0;
}
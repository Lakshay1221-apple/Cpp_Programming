#include <iostream>
using namespace std;

class Addition{

    public: 

    // function overloading 
        int add(int a , int b){return a + b;}

        double add(double a, double b){return a + b;}
};

int main(){

    Addition obj;

    cout << "Addition of 2 integers: " << obj.add(10, 20) << endl;
    cout << "Addition of 2 doubles: " << obj.add(10.5, 20.5) << endl;
    
    return 0;
} 
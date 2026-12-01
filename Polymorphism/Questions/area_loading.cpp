#include <iostream>
using namespace std;

class Area {

    public:
        int calculate(int l , int b){ return l * b;}

        int calculate(int r){ return 3.14 * r * r;}
};

int main(){

    Area a1;

    cout << "Area of Rectangle: " << a1.calculate(5, 10) << endl;
    cout << "Area of Circle: " << a1.calculate(7) << endl;

    return 0;
}
#include <iostream>
using namespace std;

int main(){

    // static memory allocation 

    int x = 10;
    cout << "Value of x: " << x << endl;

    // dynamic memory allocation 

    int *ptr = new int;

    *ptr = 50;
    cout << "Value of ptr: " << *ptr << endl;
    delete ptr;

    return 0;
}
#include <iostream>
using namespace std;

int main() {

    int* ptr = new int;

    cout << "Enter a number: " << endl;
    cin >> *ptr;

    cout << "Square of the number is: " << (*ptr) * (*ptr) << endl;

    delete ptr;
    return 0;
};
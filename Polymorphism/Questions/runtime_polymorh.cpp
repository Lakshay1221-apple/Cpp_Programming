#include <iostream>
using namespace std;

class Employee {

    public:
        virtual void salary(){
            cout << "Employee salary: " << endl;
        }
};

class Manager : public Employee {

    public:
        void salary() override{
            cout << "Manager salary: " << endl;
        }
};

class Developer : public Employee {

    public:
        void salary() override{
            cout << "Developer salary: " << endl;
        }
};

int main(){

    Employee *ptr;

    Manager m;
    Developer d;

    ptr = &m;
    ptr -> salary();

    cout << endl;

    ptr = &d;
    ptr -> salary();

    return 0;
}
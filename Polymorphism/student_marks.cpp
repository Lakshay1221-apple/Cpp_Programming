#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    int* marks = nullptr;
    string name;
    int n = 0;

public:   

    void input() {
        cout << "Enter the number of the subjects: " << endl;
        cin >> this->n;

        delete[] this->marks;
        this->marks = new int[this->n];

        cout << "Enter the name of the student: " << endl;
        getline(cin >> ws, this->name);

        cout << "Enter the marks of the subjects: " << endl;
        for (int i = 0; i < this->n; i++) {
            cin >> this->marks[i];
        }
    }

    void display() {
        cout << "Name of the student: " << this->name << endl;
        cout << "Marks of the subjects: " << endl;
        for (int i = 0; i < this->n; i++) {
            cout << this->marks[i] << " ";
        }
        cout << endl;


    }
    
    ~Student() {
        delete[] marks;
    }
};

int main() {
    Student s1;

    s1.input();
    s1.display();

    return 0;
}
#include <iostream>
using namespace std;

class Student{

    private:
        int* marks = nullptr;
        int n = 0;

    public:

        void input(){

            delete[] marks;

            cout << "Enter the number of subjects:" << endl;
            cin >> n;

            marks = new int[n];

            for(int i = 0; i < n ; i++){
                cout << "Enter marks for subject " << i + 1 << ": ";
                cin >> marks[i];
            }
        }

        void average(){

            int sum = 0;

            for(int i = 0; i < n ; i++){
                sum += marks[i];
            }

            int average = float(sum) / n;
            cout << "Average marks: " << average << endl;
        }

    ~Student(){
        delete[] marks;
    }

};


int main(){

    Student s1;

    s1.input();
    s1.average();

    return 0;
}


#include <iostream>
using namespace std;

class Demo{

    private:
        int* arr;
        int n;

    public:
        Demo(int size){

            size = n;

            arr = new int[size];
        }

        void input(){

            cout << "Enter the elements of the array: " << endl;

            for(int i = 0 ; i < n; i++){
                cin >> arr[i];
            }
        }

        void display(){

            cout << "Elements of the array: " << endl;

            for(int i = 0 ; i < n; i++){
                cout << arr[i] << " ";
            }
            cout << endl;
        }

        ~Demo(){
            delete[] arr;
        }
};

int main (){

    int size;

    cout << "Enter the size of the array: " << endl;
    cin >> size;

    Demo d1(size);

    d1.input();
    d1.display();

    return 0;
}
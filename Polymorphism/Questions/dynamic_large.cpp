#include <iostream>
using namespace std;

class Largest { 

    public:

        int n;
        int* arr;

        int largest(){

            arr = new int[n];

            cout << "Enter the elements" << endl;
            for(int i = 0; i < n; i++){
                cin >> arr[i];
            }

            int max = arr[0];

            for(int i = 1; i < n ; i++){
                if(arr[i] > max){
                    max = arr[i];
                }
            }

            return max;
        }    

        ~Largest() {
            delete[] arr;
        }
};

int main() {

    Largest l1;
    cout << "Largest element is: " << l1.largest() << endl;

    return 0;


}
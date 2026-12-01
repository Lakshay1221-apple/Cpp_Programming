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
    delete ptr; // for single variable 

    // with array 

    int n;
    cout << "Enter the number of elements in the array: " << endl;
    cin >> n ;

    int sum = 0;

    int *arr = new int[n];

    cout << "Enter the elements of the array: " << endl;

    for(int i = 0; i < n ; i++){
        cin >> arr[i];
        sum += arr[i];
    }

    cout << "Sum of the elements of the array: " << sum << endl;

    delete[] arr; // for an array 

    return 0;
}
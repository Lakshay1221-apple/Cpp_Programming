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


    try{
         int *arr = new int [1000000000000]; // trying to allocate a large amount of memory
         cout << "Memory allocation successful." << endl;

         delete[] arr; // free the allocated memory
    }

    catch(bad_alloc& e){
        cout << "Memory allocation failed: " << e.what() << endl;
    }

    // nothorow

    int *pep = new(nothrow) int[1000000000000]; // using nothrow to avoid exception

    if(pep == nullptr){
        cout << "Memory allocation failed using nothrow." << endl;
    } else {
        cout << "Memory allocation successful using nothrow." << endl;
        delete[] pep; // free the allocated memory
    }

    return 0;
}
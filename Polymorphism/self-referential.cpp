#include <iostream>
using namespace std;

class Node{

    public:
        int data;
        Node* next;
};

int main (){

    Node* first = new Node();
    Node* second = new Node();

    first -> data = 10;
    second -> data = 20;

    first -> next = second;
    second -> next = nullptr;

    cout << first -> data << endl;
    cout << second -> data << endl;

    delete first;
    delete second;

    return 0;

}; 
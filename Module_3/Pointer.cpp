#include <iostream>
using namespace std;

int main() {

    // Declare 3 numbers for user input
    int num1;
    int num2;
    int num3;

    cout<<"Enter first number: ";
    cin>> num1;
    cout<<"Enter second number: ";
    cin>> num2;
    cout<<"Enter third number: ";
    cin>> num3;

    // Create integer pointer to dynamic memory; ptr here holds the address
    int* ptr1 = new int;
    int* ptr2 = new int;
    int* ptr3 = new int;

    // Dereference pointers, *ptr is the value stored 
    *ptr1 = num1;
    *ptr2 = num2;
    *ptr3 = num3;

    // Display the contents of the variables and pointers
    cout<<"Here are the variables entered: "<< num1<<", "<<num2<<", "<<num3<<endl;
    cout<<"Here are the pointer addresses: "<<ptr1<<", "<<ptr2<<", "<<ptr3<<endl; 
    cout<<"Here are the pointer content: "<<*ptr1<<", "<<*ptr2<<", "<<*ptr3<<endl;

    // Free the dymanic memory
    delete ptr1;
    delete ptr2;
    delete ptr3;

    return 0;

}
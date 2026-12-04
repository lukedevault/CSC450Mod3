
#include <iostream>
using namespace std;

int main()
{
    // Declare variables
    int num1, num2, num3;

    // Declare pointers
    int* ptr1;
    int* ptr2;
    int* ptr3;

    // Ask to enter three integers
    cout << "Enter the first integer: ";
    cin >> num1;

    cout << "Enter the second integer: ";
    cin >> num2;

    cout << "Enter the third integer: ";
    cin >> num3;

    // Allocate memory
    ptr1 = new int;
    ptr2 = new int;
    ptr3 = new int;

    // Store in dynamic memory
    *ptr1 = num1;
    *ptr2 = num2;
    *ptr3 = num3;

    // Display variables and pointer contents
    cout << "\n Variable and Pointer Results " << endl;

    cout << "Variable 1: " << num1 << endl;
    cout << "Pointer 1: " << *ptr1 << endl;

    cout << "\nVariable 2: " << num2 << endl;
    cout << "Pointer 2: " << *ptr2 << endl;

    cout << "\nVariable 3: " << num3 << endl;
    cout << "Pointer 3: " << *ptr3 << endl;

    // Release allocated memory
    delete ptr1;
    delete ptr2;
    delete ptr3;

    // Set pointers to nullptr
    ptr1 = nullptr;
    ptr2 = nullptr;
    ptr3 = nullptr;

    cout << "\nDynamic memory successfully released." << endl;

    return 0;
}

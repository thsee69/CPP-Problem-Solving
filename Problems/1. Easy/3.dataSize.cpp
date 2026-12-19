// ? Write a in C++ program to find the size of fundamental data types.
// TODO: Sample Output:
// * The sizeof(short) is : 2 bytes
// * The sizeof(int) is : 4 bytes
// * The sizeof(long) is : 8 bytes
// * The sizeof(long long) is : 8 bytes
// * The sizeof(float) is : 4 bytes
// * The sizeof(double) is : 8 bytes
// * The sizeof(long double) is : 16 bytes
// * The sizeof(bool) is : 1 bytes
// ! https://www.w3resource.com/cpp-exercises/basic/cpp-basic-exercise-3.php

// TODO: Start Your Solve Here

#include <iostream>
using namespace std;

int main() {
	cout << "The sizeof(integer) is: " << sizeof(int) << " Bytes \n";
	cout << "The sizeof(short) is: " << sizeof(short) << " Bytes \n";
        cout << "The sizeof(long) is: " << sizeof(long) << " Bytes \n";
        cout << "The sizeof(long long) is: " << sizeof(long long) << " Bytes \n";
        cout << "The sizeof(float) is: " << sizeof(float) << " Bytes \n";
        cout << "The sizeof(double) is: " << sizeof(double) << " Bytes \n";
        cout << "The sizeof(long double) is: " << sizeof(long double) << " Bytes \n";
        cout << "The sizeof(bool) is: " << sizeof(bool) << " Bytes \n";
        cout << "The sizeof(char) is: " << sizeof(char) << " Bytes \n";
}

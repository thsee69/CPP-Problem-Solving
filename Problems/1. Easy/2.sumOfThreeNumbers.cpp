// ? Write a program in C++ to print the sum of three numbers using variables
// ! https://www.w3resource.com/cpp-exercises/basic/cpp-basic-exercise-2.php

// TODO: Start Your Solve Here
#include <iostream>
using namespace std;

int main(){
	int x,y,z;
	cout << "Enter 3 numbers to add: \n";
	cin >> x;
	cin >> y;
	cin >> z;
	int sum = x+y+z;
	cout << x << " + " << y << " + " << z << " = " << sum << endl;
}

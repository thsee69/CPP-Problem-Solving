// ?  Write a C++ program to check the upper and lower limits of integers. data types.
// TODO: Sample Output:
// * The maximum limit of int data type : 2147483647
// * The minimum limit of int data type : -2147483648
// * The maximum limit of unsigned int data type : 4294967295
// * The maximum limit of long long data type : 9223372036854775807
// * The minimum limit of long long data type : -9223372036854775808
// * The maximum limit of unsigned long long data type : 18446744073709551615
// * The Bits contain in char data type : 8
// * The maximum limit of char data type : 127
// * The minimum limit of char data type : -128
// * The maximum limit of signed char data type : 127
// * The minimum limit of signed char data type : -128
// * The maximum limit of unsigned char data type : 255
// * The minimum limit of short data type : -32768
// * The maximum limit of short data type : 32767
// * The maximum limit of unsigned short data type : 65535
// ! https://www.w3resource.com/cpp-exercises/basic/cpp-basic-exercise-5.php

// TODO: Start Your Solve Here

// Optionally I can use the c macros: INT_MAX, SCHAR_MAX etc.. I prefer following modern standards, 
// but would of been helpful to know of these prior to starting

#include <iostream>
#include <limits>
#include <climits>
using namespace std;


int main(){
    cout << "+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++" << endl;
    cout << " >> A simple program to output the maximum and minimum values of each type" << endl;
    cout << " >> Author: TA" << endl;
    cout << "+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++" << endl;
    cout << "+ The maximum limit of int data type : " << numeric_limits<int>::max() << "\n";
    cout << "+ The minimum limit of int data type : " << numeric_limits<int>::min() << "\n";
    cout << "+ The maximum limit of unsigned int data type : " << numeric_limits<unsigned int>::max() << "\n";
    cout << "+ The minimum limit of unsigned int data type : " << numeric_limits<unsigned int>::min() << "\n";
    cout << "+ The maximum limit of long long data type : " << numeric_limits<long long>::max() << "\n";
    cout << "+ The maximum limit of long long data type : " << numeric_limits<long long>::max() << "\n";
    cout << "+ The minimum limit of unsigned long long data type : " << numeric_limits<unsigned long long>::max() << "\n";
    cout << "+ The minimum limit of unsigned long long data type : " << numeric_limits<unsigned long long>::min() << "\n";
    cout << "+ The bits contained in char data type : " << CHAR_BIT << "\n";                                  // + unary, returns the value unchanged, otherwise returns ASCII.
    cout << "+ The maximum limit of char data type : " << +numeric_limits<char>::max() << "\n";
    cout << "+ The minimum limit of char data type : " << +numeric_limits<char>::min() << "\n";
    cout << "+ The maximum limit of signed char data type : " << +numeric_limits<signed char>::max() << "\n";
    cout << "+ The minimum limit of signed char data type : " << +numeric_limits<signed char>::min() << "\n";
    cout << "+ The maximum limit of unsigned char data type : " << +numeric_limits<unsigned char>::max() << "\n";
    cout << "+ The maximum limit of short data type : " << numeric_limits<short>::max() << "\n";
    cout << "+ The minimum limit of short data type : " << numeric_limits<short>::min() << "\n";
    cout << "+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++" << endl;
}
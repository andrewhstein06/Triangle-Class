// Andrew Stein
// 12/7/2023
// This program demonstrates the use of classes in C++

#include <iostream>
#include <string>
#include "Class.h"
using namespace std;
int main()
{
	double Side1;
	double Side2;
	double Side3;
	double Base;
	double Height;

	cout << "Please enter side 1 of your triangle: ";
	cin >> Side1;
	cout << "Please enter side 2 of your triangle: ";
	cin >> Side2;
	cout << "Please enter side 3 of your triangle: ";
	cin >> Side3;
	cout << "Please enter the base your triangle: ";
	cin >> Base;
	cout << "Please enter the height your triangle: ";
	cin >> Height;

	Class myTriangle;

	myTriangle.setTriangle(Side1, Side2, Side3, Base, Height);

	myTriangle.findperimeter();
	myTriangle.findarea();

	cout << "The perimeter of the triangle is: " + to_string(myTriangle.returnperimeter());
	cout << "The area of the triangle is: " + to_string(myTriangle.returnarea());

}


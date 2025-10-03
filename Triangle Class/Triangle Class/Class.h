#pragma once
class Class
{
public:
	Class();
	Class(double, double, double, double, double);
	void setTriangle(double, double, double, double, double);
	double returnperimeter();
	double returnarea();
	void findperimeter();
	void findarea();
private:
	double area = 0.0;
	double perimeter = 0.0;
	double side1;
	double side2;
	double side3;
	double Base;
	double Height;
};
Class::Class()
{
	side1 = 0.0;
	side2 = 0.0;
	side3 = 0.0;
	Base = 0.0;
	Height = 0.0;
}
Class::Class(double SideValue1, double SideValue2, double SideValue3, double baseValue, double HeightValue)
{
	side1 = SideValue1;
	side2 = SideValue2;
	side3 = SideValue3;
	Base = baseValue;
	Height = HeightValue;
}
void Class::setTriangle(double SideValue1, double SideValue2, double SideValue3, double baseValue, double HeightValue)
{
	side1 = SideValue1;
	side2 = SideValue2;
	side3 = SideValue3;
	Base = baseValue;
	Height = HeightValue;
}
void Class::findperimeter()
{
	perimeter = (side1 + side2 + side3);
}
void Class::findarea()
{
	area = (Base * Height) / 2.0;
}
double Class::returnperimeter()
{
	return perimeter;
}
double Class::returnarea()
{
	return area;
}
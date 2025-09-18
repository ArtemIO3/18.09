#include "Point.h" // файл релизации
#include <iostream>
using namespace std;

Point::Point()
{
	x = 0;
	y = 0;
	cout << "Const by default\n";
}

Point::Point(int a, int b)
{
	x = a;
	y = b;
	cout << "Const by 2 params \n";
}

void Point::Init(int a, int b)
{
	x = a;
	y = b;
}

void Point::Init()
{
	cout << "Enter X:";
	cin >> x;
	cout << "Enter Y:";
	cin >> y;
}


void Point::Print()
{
	cout << "X:" << x << "\t Y:" << y << endl;
}

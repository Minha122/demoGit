#include <iostream>
#include <string>
#include <sstream>
#include <math.h>
using namespace std;

int main()
{
	double x, x1, x2, a, b, c;
	cout << "a*x*x + b*x + c = 0 input a, b, c: ";
	cin >> a >> b >> c;
	if (a == b && a == 0)
	{
		cout << "The equation has no solution." << endl;
	}
	else if (a == 0 && b != 0)
	{
		x = -c / b;
		cout << "The equation has a solution x = = " << x << endl;
	}
	else
	{
		int delta;
		delta = b * b - 4 * a * c;
		if (delta < 0)
		{
			cout << "The equation has no solution. " << endl;
		}
		else if (delta == 0)
		{
			x1 = x2 = -b / (2 * a);
			cout << "The equation has a double root: x1 = x2 = " << x1 << endl;
		}
		else
		{
			x1 = (-b + sqrt(delta)) / (2 * a);
			x2 = (-b - sqrt(delta)) / (2 * a);
			cout << "x1 ="<< x1 <<" " << "x2 =" << x2 << endl;
		};
	}
	return 0;
}
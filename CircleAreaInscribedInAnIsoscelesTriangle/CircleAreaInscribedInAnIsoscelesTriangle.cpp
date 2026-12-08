#include <iostream>
#include <cmath>

using namespace std;

void ReadIsoscelesTriangleDimenssions(double& leg, double& base)
{
	cout << "Enter leg?\n";
	cin >> leg;

	cout << "Enter base?\n";
	cin >> base;
}

double CircleAreaInscribedInAnIsoscelesTriangle(double leg, double base)
{
	const double PI = 3.141592653589793238;

	return PI * pow(base, 2) / 4 * (2 * leg - base) / (2 * leg + base);
}

void PrintCircleArea(double CircleArea)
{
	cout << "Circle Area = " << CircleArea << endl;
}

int main()
{
	double leg, base;

	ReadIsoscelesTriangleDimenssions(leg, base);

	PrintCircleArea(CircleAreaInscribedInAnIsoscelesTriangle(leg, base));

	return 0;
}

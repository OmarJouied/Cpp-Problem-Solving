#include <iostream>
using namespace std;

void ReadDimensions(double& height, double& base)
{
    cout << "Enter the height of triangle?\n";
    cin >> height;

    cout << "Enter the base of triangle?\n";
    cin >> base;
}

double TriangleAreaByHeightAndBase(double height, double base)
{
    return height / 2 * base;
}

void PrintTriangleArea(double Area)
{
    cout << "\nTriangle Area = " << Area << endl;
}

int main()
{
    double height, base;

    ReadDimensions(height, base);

    PrintTriangleArea(TriangleAreaByHeightAndBase(height, base));

    return 0;
}

#include <iostream>
#include <cmath>

using namespace std;

void ReadDimensions(double& width, double& diagonal)
{
    cout << "Please enter the width?\n";
    cin >> width;

    cout << "Please enter the diagonal?\n";
    cin >> diagonal;
}

double CalculateRectangleAreaThroughDiagonalAndSideArea(double width, double diagonal)
{
    return width * sqrt(pow(diagonal, 2) - pow(width, 2));
}

void PrintRectangleArea(double Area)
{
    cout << "Rectangle Area = " << Area << endl;
}

int main()
{
    double width, diagonal;

    ReadDimensions(width, diagonal);

    PrintRectangleArea(CalculateRectangleAreaThroughDiagonalAndSideArea(width, diagonal));

    return 0;
}

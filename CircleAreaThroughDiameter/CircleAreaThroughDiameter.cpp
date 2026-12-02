#include <iostream>
#include <cmath>

using namespace std;

double ReadDiameter()
{
    double Diameter;

    cout << "Enter the circle diameter ?\n";
    cin >> Diameter;

    return Diameter;
}

double CircleAreaThroughDiameter(double Diameter)
{
    const float PI = 3.14;

    return PI * pow(Diameter, 2) / 4;
}

void PrintCircleArea(double Area)
{
    cout << "\nCircle Area = " << Area << endl;
}

int main()
{

    PrintCircleArea(CircleAreaThroughDiameter(ReadDiameter()));

    return 0;
}

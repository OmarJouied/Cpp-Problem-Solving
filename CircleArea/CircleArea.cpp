#include <iostream>
#include <cmath>

using namespace std;

double ReadCircleRadius()
{
    double CircleRadius;

    cout << "Enter the Circle Radius?\n";
    cin >> CircleRadius;

    return CircleRadius;
}

double CircleArea(double CircleRadius)
{
    const float PI = 3.14;

    return PI * pow(CircleRadius, 2);
}

void PrintCircleArea(double Area)
{
    cout << "\nCircle Area = " << Area << endl;
}

int main()
{

    PrintCircleArea(CircleArea(ReadCircleRadius()));

    return 0;
}

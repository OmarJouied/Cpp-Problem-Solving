#include <iostream>
#include <cmath>

using namespace std;

double ReadCircleRay()
{
    double CircleRay;

    cout << "Enter the Circle Ray?\n";
    cin >> CircleRay;

    return CircleRay;
}

double CircleArea(double CircleRay)
{
    const float PI = 3.14;

    return PI * pow(CircleRay, 2);
}

void PrintCircleArea(double Area)
{
    cout << "\nCircle Area = " << Area << endl;
}

int main()
{

    PrintCircleArea(CircleArea(ReadCircleRay()));

    return 0;
}

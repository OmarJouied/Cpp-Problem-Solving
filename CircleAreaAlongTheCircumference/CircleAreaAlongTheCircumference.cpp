#include <iostream>
#include <cmath>

using namespace std;

double ReadCircumference()
{
    double Circumference;

    cout << "Enter the Circumference?\n";
    cin >> Circumference;

    return Circumference;
}

double CircleAreaAlongTheCircumference(double Circumference)
{
    const float PI = 3.14;
    
    return pow(Circumference, 2) / (4 * PI);
}

void PrintCircleArea(double CircleArea)
{
    cout << "Circle Area = " << CircleArea << endl;
}

int main()
{
    PrintCircleArea(CircleAreaAlongTheCircumference(ReadCircumference()));

    return 0;
}


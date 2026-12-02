#include <iostream>
#include <cmath>

using namespace std;

double ReadSquareLength()
{
    double length;

    cout << "Enter the length of Square ?\n";
    cin >> length;

    return length;
}

double CircleAreaInscribedInASquare(double length)
{
    const float PI = 3.14;

    return PI * pow(length, 2) / 4;
}

void PrintCircleArea(double Area)
{
    cout << "\nCircle Area = " << Area << endl;
}

int main()
{
    
    PrintCircleArea(CircleAreaInscribedInASquare(ReadSquareLength()));

    return 0;
}

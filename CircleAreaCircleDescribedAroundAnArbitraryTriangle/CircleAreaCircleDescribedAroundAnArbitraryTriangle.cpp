#include <iostream>
#include <cmath>

using namespace std;

void ReadArbitraryTriangleDimenssions(double& A, double& B, double& C)
{
    cout << "Please enter the value of A?\n";
    cin >> A;

    cout << "Please enter the value of B?\n";
    cin >> B;

    cout << "Please enter the value of C?\n";
    cin >> C;
}

double CircleAreaByArbitraryTriangle(double A, double B, double C)
{
    const double PI = 3.14;
    double P = (A + B + C) / 2;

    return PI * pow(A * B * C / (4 * sqrt(P * (P - A) * (P - B) * (P - C))), 2);
}

void PrintCircleArea(double CircleArea)
{
    cout << "Circle Area = " << CircleArea << endl;
}

int main()
{
    double A, B, C;

    ReadArbitraryTriangleDimenssions(A, B, C);

    PrintCircleArea(CircleAreaByArbitraryTriangle(A, B, C));

    return 0;
}

#include <iostream>
using namespace std;

float ReadTotalSales()
{
    float  TotalSales;

    cout << "Please enter the Total Sales?\n";
    cin >> TotalSales;

    return TotalSales;
}

float GetComissionPercentage(float TotalSales)
{
    if (TotalSales >= 1000000)
        return (float).01;
    else if (TotalSales >= 500000)
        return (float).02;
    else if (TotalSales >= 100000)
        return (float).03;
    else if (TotalSales >= 50000)
        return (float).05;
    else
        return (float).0;
}

float CalculateTotalComission(float TotalSales)
{
    return GetComissionPercentage(TotalSales) * TotalSales;
}

void PrintComissionPercentage(float ComissionPercentage)
{
    cout << endl << "Comission Percentage = " << ComissionPercentage << endl;
}

void PrintComission(float Comission)
{
    cout << endl << "Total Comission = " << Comission << endl;
}

int main()
{
    float TotalSales = ReadTotalSales();

    PrintComissionPercentage(GetComissionPercentage(TotalSales));
    PrintComission(CalculateTotalComission(TotalSales));

    return 0;
}

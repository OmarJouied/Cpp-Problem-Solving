#include <iostream>
using namespace std;

int ReadPositiveNumber(string Message)
{
    int PositiveNumber;

    do
    {
        cout << Message << endl;
        cin >> PositiveNumber;

    } while (PositiveNumber < 0);

    return PositiveNumber;
}

unsigned long FactorialN_ForLoop(int Number)
{
    cout << "For:\n";
    unsigned long Factorial = 1;

    for (int Coefficient = 1; Coefficient <= Number; Coefficient++)
        Factorial *= Coefficient;

    return Factorial;
}

unsigned long FactorialN_WhileLoop(int Number)
{
    cout << "While:\n";
    unsigned long Factorial = 1;

    int Coefficient = 1;
    while (Coefficient <= Number)
    {
        Factorial *= Coefficient;
        Coefficient++;
    }

    return Factorial;
}

unsigned long FactorialN_DoWhileLoop(int Number)
{
    cout << "Do While:\n";
    unsigned long Factorial = 1;

    int Coefficient = 1;
    do {
        Factorial *= Coefficient;
        Coefficient++;
    } while (Coefficient <= Number);

    return Factorial;
}

void PrintFactorial(unsigned long Factorial)
{
    cout << "Factorial" << " = " << Factorial << endl;
}

int main()
{
    int Number = ReadPositiveNumber("Please enter a Positive Number?");

    PrintFactorial(FactorialN_ForLoop(Number));
    PrintFactorial(FactorialN_WhileLoop(Number));
    PrintFactorial(FactorialN_DoWhileLoop(Number));

    return 0;
}

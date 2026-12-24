#include <iostream>
using namespace std;

enum enOddOrEven { Odd = 1, Even = 2 };

int ReadNumber()
{
    int Number;

    cout << "Please enter a Number?\n";
    cin >> Number;

    return Number;
}

enOddOrEven CheckOddOrEven(int Number)
{
    if (Number % 2)
        return enOddOrEven::Odd;
    return enOddOrEven::Even;
}

int SumOddFrom1ToN_ForLoop(int Number)
{
    cout << "For:\n";
    int Sum = 0;
    
    for (int Counter = 1; Counter <= Number; Counter++)
    {
        if (CheckOddOrEven(Counter) == enOddOrEven::Odd)
            Sum += Counter;
    }

    return Sum;
}

int SumOddFrom1ToN_WhileLoop(int Number)
{
    cout << "While:\n";
    int Sum = 0;

    int Counter = 1;
    while (Counter <= Number)
    {
        if (CheckOddOrEven(Counter) == enOddOrEven::Odd)
            Sum += Counter;
        Counter++;
    }

    return Sum;
}

int SumOddFrom1ToN_DoWhileLoop(int Number)
{
    cout << "Do While:\n";
    int Sum = 0;

    int Counter = 1;
    do
    {
        if (CheckOddOrEven(Counter) == enOddOrEven::Odd)
            Sum += Counter;
        Counter++;
    } while (Counter <= Number);

    return Sum;
}

void PrintSum(int Sum)
{
    cout << "Sum Odd = " << Sum << endl;
}

int main()
{
    int Number = ReadNumber();

    PrintSum(SumOddFrom1ToN_ForLoop(Number));
    PrintSum(SumOddFrom1ToN_WhileLoop(Number));
    PrintSum(SumOddFrom1ToN_DoWhileLoop(Number));
    
    return 0;
}

#include <iostream>
using namespace std;

enum enSumType { All = 1, Odd = 2, Even = 3 };

enSumType ReadChoise()
{
    short Choise;

    cout << "Choise Type of Sum: (1 All) (2 Odd) (3 Even)\n";
    cin >> Choise;

    return (enSumType)Choise;
}

int ReadNumber()
{
    int Number;

    cout << "Please enter a Number?\n";
    cin >> Number;

    return Number;
}

enSumType CheckOddOrEven(int Number)
{
    if (Number % 2)
        return enSumType::Odd;
    return enSumType::Even;
}

int SumOddFrom1ToN_ForLoop(int Number, enSumType SumType)
{
    cout << "For:\n";
    int Sum = 0;

    for (int Counter = 1; Counter <= Number; Counter++)
    {
        if (SumType == enSumType::All || CheckOddOrEven(Counter) == SumType)
            Sum += Counter;
    }

    return Sum;
}

int SumOddFrom1ToN_WhileLoop(int Number, enSumType SumType)
{
    cout << "While:\n";
    int Sum = 0;

    int Counter = 1;
    while (Counter <= Number)
    {
        if (SumType == enSumType::All || CheckOddOrEven(Counter) == SumType)
            Sum += Counter;
        Counter++;
    }

    return Sum;
}

int SumOddFrom1ToN_DoWhileLoop(int Number, enSumType SumType)
{
    cout << "Do While:\n";
    int Sum = 0;

    int Counter = 1;
    do
    {
        if (SumType == enSumType::All || CheckOddOrEven(Counter) == SumType)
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
    enSumType SumType = ReadChoise();

    PrintSum(SumOddFrom1ToN_ForLoop(Number, SumType));
    PrintSum(SumOddFrom1ToN_WhileLoop(Number, SumType));
    PrintSum(SumOddFrom1ToN_DoWhileLoop(Number, SumType));

    return 0;
}

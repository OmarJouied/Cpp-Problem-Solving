#include <iostream>
using namespace std;

int ReadNumber()
{
    int Number;

    cout << "Please enter a Number?\n";
    cin >> Number;

    return Number;
}

void PrintRangeFromNumberTo1_ForLoop(int Number)
{
    cout << "For Loop:\n";

    for (int Counter = Number; Counter >= 1; Counter--)
    {
        cout << Counter << endl;
    }
}

void PrintRangeFromNumberTo1_WhileLoop(int Number)
{
    cout << "While Loop:\n";

    int Counter = Number;
    while (Counter >= 1)
    {
        cout << Counter << endl;
        Counter--;
    }
}

void PrintRangeFromNumberTo1_DoWhileLoop(int Number)
{
    cout << "Do While Loop:\n";

    int Counter = Number;
    do
    {
        cout << Counter << endl;
        Counter--;
    } while (Counter >= 1);
}

int main()
{
    int Number = ReadNumber();
    
    PrintRangeFromNumberTo1_ForLoop(Number);
    PrintRangeFromNumberTo1_WhileLoop(Number);
    PrintRangeFromNumberTo1_DoWhileLoop(Number);

    return 0;
}

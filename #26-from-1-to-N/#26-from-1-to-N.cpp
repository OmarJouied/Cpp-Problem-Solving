#include <iostream>
using namespace std;

int ReadNumber()
{
    int Number;

    cout << "Please enter a Number?\n";
    cin >> Number;

    return Number;
}

void Print1ToN_ForLoop(int Number)
{
    cout << "For Loop:\n";

    for (int Counter = 1; Counter <= Number; Counter++)
    {
        cout << Counter << endl;
    }
}

void Print1ToN_WhileLoop(int Number)
{
    cout << "While Loop:\n";

    int Counter = 1;
    
    while (Counter <= Number)
    {
        cout << Counter << endl;
        Counter++;
    }
}

void Print1ToN_DoWhileLoop(int Number)
{
    cout << "Do While Loop:\n";

    int Counter = 1;

    do {
        cout << Counter << endl;
        Counter++;
    } while (Counter <= Number);
}

int main()
{
    int Number = ReadNumber();

    Print1ToN_ForLoop(Number);
    Print1ToN_WhileLoop(Number);
    Print1ToN_DoWhileLoop(Number);

    return 0;
}

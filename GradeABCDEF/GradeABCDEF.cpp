#include <iostream>
using namespace std;

short ReadNumberInRange(int From, int To)
{
    short Number;

    do
    {
        cout << "Please enter a Number between (" << From << ", " << To << ")\n";
        cin >> Number;
    } while (Number < From || Number > To);

    return Number;
}

char GetGradeLetter(short Grade)
{
    if (Grade >= 90)
        return 'A';
    else if (Grade >= 80)
        return 'B';
    else if (Grade >= 70)
        return 'C';
    else if (Grade >= 60)
        return 'D';
    else if (Grade >= 50)
        return 'E';
    else
        return 'F';
}

void PrintGrade(char Grade)
{
    cout << "Your Grade = " << Grade << endl;
}

int main()
{
    PrintGrade(GetGradeLetter(ReadNumberInRange(0, 100)));

    return 0;
}

#include <iostream>
#include <cmath>

using namespace std;

int ReadNumber(string Message)
{
    int Number;

    cout << Message << endl;
    cin >> Number;

    return Number;
}

int PowerOfM(int Number, int Power)
{
    int PowerResult = 1;

    for (int Counter = 1; Counter <= Power; Counter++)
    {
        PowerResult *= Number;
    }

    return PowerResult;
}

void PrintPowerResult(int Number, int Power)
{
    cout << Number << " ^ " << Power << " = " << PowerOfM(Number, Power) << endl;
}

int main()
{
    PrintPowerResult(
        ReadNumber("Please enter a number?"),
        ReadNumber("Please enter a power?")
    );
    
    return 0;
}

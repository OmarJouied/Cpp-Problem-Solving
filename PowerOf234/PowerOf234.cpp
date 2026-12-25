#include <iostream>
#include <cmath>

using namespace std;

int ReadNumber()
{
    int Number;

    cout << "Enter a Number?\n";
    cin >> Number;

    return Number;
}

double PowOf2(int Number)
{
    return Number * Number;
}

double PowOf3(int Number)
{
    return Number * PowOf2(Number);
}

double PowOf4(int Number)
{
    return PowOf2(Number) * PowOf2(Number);
}

void PowerOf2_3_4(int Number)
{
    cout << PowOf2(Number) << " " << PowOf3(Number) << " " << PowOf4(Number) << endl;
}

int main()
{
    PowerOf2_3_4(ReadNumber());

    return 0;
}

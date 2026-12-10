#include <iostream>
using namespace std;

short ReadAge()
{
    short Age;

    cout << "Please enter your Age?\n";
    cin >> Age;

    return Age;
}

bool ValidateNumberInRange(short Age, int From, int To)
{
    return Age >= From && Age <= To;
}

short ReadUntilAgeBetween(int From, int To)
{
    short Age;

    do
    {
        Age = ReadAge();
    } while (!ValidateNumberInRange(Age, 18, 45));

    return Age;
}

void PrintValidAge(short Age)
{
    cout << "Your Age is: " << Age << endl;
}

int main()
{
    PrintValidAge(ReadUntilAgeBetween(18, 45));

    return 0;
}

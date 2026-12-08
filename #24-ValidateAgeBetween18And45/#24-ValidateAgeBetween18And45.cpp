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

void PrintAgeValidation(short Age)
{
    if (ValidateNumberInRange(Age, 18, 45))
        cout << Age << " is Valid Age";
    else
        cout << Age << " is Invalid Age";
    cout << endl;
}

int main()
{
    PrintAgeValidation(ReadAge());

    return 0;
}

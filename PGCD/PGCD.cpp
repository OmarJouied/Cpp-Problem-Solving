#include <iostream>
using namespace std;

void ReadNumbers(int& A, int& B)
{
    cout << "Please enter the number A?\n";
    cin >> A;

    cout << "Please enter the number B?\n";
    cin >> B;
}

int CalculatePGCD(int A, int B)
{
    int PGCD = B;

    while (A % B)
    {
        PGCD = A % B;
        A = B;
        B = PGCD;
    }

    return PGCD;
}

void PrintPGCD(int A, int B)
{
    cout << "\n PGCD(" << A << ", " << B << ") = " << CalculatePGCD(A, B) << endl;
}

int main()
{
    int A, B;

    ReadNumbers(A, B);
    PrintPGCD(A, B);

    return 0;
}

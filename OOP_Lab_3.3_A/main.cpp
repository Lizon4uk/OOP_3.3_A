#include <iostream>
#include <Windows.h>
#include "FuzzyNumberPublic.h"
#include "FuzzyNumberPrivate.h"

using namespace std;

int main()
{
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    FuzzyNumberPublic A(10, 2, 3);
    FuzzyNumberPublic B(5, 1, 1);

    cout << u8"A = " << A << endl;
    cout << u8"B = " << B << endl;

    cout << u8"\nA - B = " << (A - B) << endl;
    cout << u8"A / B = " << (A / B) << endl;
    cout << u8"1 / A = " << (1 / A) << endl;

    cout << u8"\n++A = " << ++A << endl;
    cout << u8"A++ = " << A++ << endl;

    FuzzyNumberPrivate P(7, 1, 2);
    cout << u8"\nPrivate P = " << (string)P << endl;

    cout << u8"\nРозмір без pack: " << sizeof(FuzzyNumber) << endl;

    return 0;
}
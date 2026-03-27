#include "FuzzyNumberPublic.h"
#include <cstdlib>

// Операція віднімання нечітких чисел
FuzzyNumberPublic operator-(const FuzzyNumberPublic& A, const FuzzyNumberPublic& B)
{
    return FuzzyNumberPublic(
        A.GetX() - B.GetX(),
        A.GetL() + B.GetL(),
        A.GetR() + B.GetR()
    );
}

// Операція ділення нечітких чисел
FuzzyNumberPublic operator/(const FuzzyNumberPublic& A, const FuzzyNumberPublic& B)
{
    if (B.GetX() <= 0)
    {
        cout << u8"Помилка: ділення на нуль\n";
        exit(1);
    }

    double x = A.GetX() / B.GetX();
    double left = (A.GetX() - A.GetL()) / (B.GetX() + B.GetR());
    double right = (A.GetX() + A.GetR()) / (B.GetX() - B.GetL());

    return FuzzyNumberPublic(x, x - left, right - x);
}

// Операція 1 / A (обернене число)
FuzzyNumberPublic operator/(double value, const FuzzyNumberPublic& A)
{
    if (value != 1)
    {
        cout << u8"Підтримується тільки 1 / A\n";
        exit(1);
    }

    if (A.GetX() <= 0 || (A.GetX() - A.GetL()) <= 0)
    {
        cout << u8"Помилка: некоректне значення\n";
        exit(1);
    }

    double left = 1.0 / (A.GetX() + A.GetR());
    double center = 1.0 / A.GetX();
    double right = 1.0 / (A.GetX() - A.GetL());

    return FuzzyNumberPublic(center, center - left, right - center);
}

// Префіксний інкремент
FuzzyNumberPublic& FuzzyNumberPublic::operator++()
{
    SetX(GetX() + 1);
    return *this;
}

// Постфіксний інкремент
FuzzyNumberPublic FuzzyNumberPublic::operator++(int)
{
    FuzzyNumberPublic temp(*this);
    SetX(GetX() + 1);
    return temp;
}

// Префіксний декремент
FuzzyNumberPublic& FuzzyNumberPublic::operator--()
{
    SetX(GetX() - 1);
    return *this;
}

// Постфіксний декремент
FuzzyNumberPublic FuzzyNumberPublic::operator--(int)
{
    FuzzyNumberPublic temp(*this);
    SetX(GetX() - 1);
    return temp;
}

// Перетворення у string
FuzzyNumberPublic::operator string() const
{
    return toString();
}
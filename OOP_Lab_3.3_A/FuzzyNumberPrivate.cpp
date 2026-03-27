#include "FuzzyNumberPrivate.h"
#include <cstdlib>

// Віднімання нечітких чисел (private успадкування)
FuzzyNumberPrivate operator-(const FuzzyNumberPrivate& A, const FuzzyNumberPrivate& B)
{
    return FuzzyNumberPrivate(
        A.GetX() - B.GetX(),
        A.GetL() + B.GetL(),
        A.GetR() + B.GetR()
    );
}

// Операція 1 / A
FuzzyNumberPrivate operator/(double value, const FuzzyNumberPrivate& A)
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

    return FuzzyNumberPrivate(center, center - left, right - center);
}

// Префіксний інкремент
FuzzyNumberPrivate& FuzzyNumberPrivate::operator++()
{
    SetX(GetX() + 1);
    return *this;
}

// Перетворення у string
FuzzyNumberPrivate::operator string() const
{
    return toString();
}
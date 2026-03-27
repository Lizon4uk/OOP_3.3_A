#pragma once
#include "FuzzyNumber.h"

class FuzzyNumberPrivate : private FuzzyNumber
{
public:
    using FuzzyNumber::FuzzyNumber;
    using FuzzyNumber::GetX;
    using FuzzyNumber::GetL;
    using FuzzyNumber::GetR;
    using FuzzyNumber::SetX;
    using FuzzyNumber::Display;

    friend FuzzyNumberPrivate operator-(const FuzzyNumberPrivate& A, const FuzzyNumberPrivate& B);
    friend FuzzyNumberPrivate operator/(double value, const FuzzyNumberPrivate& A);

    FuzzyNumberPrivate& operator++();
    operator string() const;
};
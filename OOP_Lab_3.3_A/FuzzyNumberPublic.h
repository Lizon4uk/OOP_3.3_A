#pragma once
#include "FuzzyNumber.h"

class FuzzyNumberPublic : public FuzzyNumber
{
public:
    using FuzzyNumber::FuzzyNumber;

    friend FuzzyNumberPublic operator-(const FuzzyNumberPublic& A, const FuzzyNumberPublic& B);
    friend FuzzyNumberPublic operator/(const FuzzyNumberPublic& A, const FuzzyNumberPublic& B);

    // 1 / A
    friend FuzzyNumberPublic operator/(double value, const FuzzyNumberPublic& A);

    FuzzyNumberPublic& operator++();
    FuzzyNumberPublic operator++(int);
    FuzzyNumberPublic& operator--();
    FuzzyNumberPublic operator--(int);

    operator string() const;
};
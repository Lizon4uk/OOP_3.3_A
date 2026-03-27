#pragma once
#include <iostream>
#include <string>

using namespace std;

class FuzzyNumber
{
private:
    double x, l, r;

public:
    FuzzyNumber();
    FuzzyNumber(double x, double l, double r);
    FuzzyNumber(const FuzzyNumber& other);

    FuzzyNumber& operator=(const FuzzyNumber& other);

    double GetX() const { return x; }
    double GetL() const { return l; }
    double GetR() const { return r; }

    void SetX(double value) { x = value; }
    void SetL(double value);
    void SetR(double value);

    void Init(double x, double l, double r);
    void Read();
    void Display() const;
    string toString() const;

    friend ostream& operator<<(ostream& out, const FuzzyNumber& a);
    friend istream& operator>>(istream& in, FuzzyNumber& a);
};
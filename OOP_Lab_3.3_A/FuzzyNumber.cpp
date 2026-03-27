#include "FuzzyNumber.h"
#include <sstream>
#include <cstdlib>

// Конструктор без параметрів
FuzzyNumber::FuzzyNumber() : x(0), l(0), r(0) {}

// Конструктор ініціалізації
FuzzyNumber::FuzzyNumber(double x, double l, double r)
{
    Init(x, l, r);
}

// Конструктор копіювання
FuzzyNumber::FuzzyNumber(const FuzzyNumber& other)
{
    x = other.x;
    l = other.l;
    r = other.r;
}

// Оператор присвоєння
FuzzyNumber& FuzzyNumber::operator=(const FuzzyNumber& other)
{
    if (this != &other)
    {
        x = other.x;
        l = other.l;
        r = other.r;
    }
    return *this;
}

// Перевірка і встановлення лівого відхилення
void FuzzyNumber::SetL(double value)
{
    if (value < 0)
    {
        cout << u8"Помилка: l не може бути від’ємним\n";
        exit(1);
    }
    l = value;
}

// Перевірка і встановлення правого відхилення
void FuzzyNumber::SetR(double value)
{
    if (value < 0)
    {
        cout << u8"Помилка: r не може бути від’ємним\n";
        exit(1);
    }
    r = value;
}

// Ініціалізація всіх полів
void FuzzyNumber::Init(double x, double l, double r)
{
    SetX(x);
    SetL(l);
    SetR(r);
}

// Ввід з клавіатури
void FuzzyNumber::Read()
{
    double x, l, r;
    cout << u8"Введіть x: "; cin >> x;
    cout << u8"Введіть l: "; cin >> l;
    cout << u8"Введіть r: "; cin >> r;
    Init(x, l, r);
}

// Вивід у консоль
void FuzzyNumber::Display() const
{
    cout << toString() << endl;
}

// Перетворення об’єкта у рядок (формат (x-l, x, x+r))
string FuzzyNumber::toString() const
{
    stringstream ss;
    ss << "(" << x - l << ", " << x << ", " << x + r << ")";
    return ss.str();
}

// Оператор виводу
ostream& operator<<(ostream& out, const FuzzyNumber& a)
{
    return out << a.toString();
}

// Оператор вводу
istream& operator>>(istream& in, FuzzyNumber& a)
{
    a.Read();
    return in;
}
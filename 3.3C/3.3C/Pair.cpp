#include "Pair.h"
#include <sstream>
#include <cmath>
#include <cstdlib>

void Pair::Error(const string& message)
{
    cerr << "Error: " << message << endl;
    exit(1);
}

void Pair::ValidateValue(double value)
{
    if (!isfinite(value))
        Error("value must be finite");
}

Pair::Pair() : Object()
{
    Init(0, 0);
}

Pair::Pair(double first) : Object()
{
    Init(first, 0);
}

Pair::Pair(double first, double second) : Object()
{
    Init(first, second);
}

Pair::Pair(const Pair& other) : Object(other)
{
    Init(other.first, other.second);
}

Pair::~Pair()
{
}

Pair& Pair::operator=(const Pair& other)
{
    if (this != &other)
    {
        Init(other.first, other.second);
    }
    return *this;
}

double Pair::getFirst() const
{
    return first;
}

double Pair::getSecond() const
{
    return second;
}

void Pair::setFirst(double value)
{
    ValidateValue(value);
    first = value;
}

void Pair::setSecond(double value)
{
    ValidateValue(value);
    second = value;
}

void Pair::Init(double first, double second)
{
    setFirst(first);
    setSecond(second);
}

void Pair::Read()
{
    double a, b;

    cout << "first = ";
    cin >> a;
    cout << "second = ";
    cin >> b;

    Init(a, b);
}

void Pair::Display() const
{
    cout << "first = " << first << endl;
    cout << "second = " << second << endl;
}

string Pair::toString() const
{
    stringstream ss;
    ss << "(" << first << ", " << second << ")";
    return ss.str();
}

bool Pair::isGreater(const Pair& other) const
{
    return (first > other.first) ||
        (first == other.first && second > other.second);
}

bool Pair::isLess(const Pair& other) const
{
    return other.isGreater(*this);
}

bool Pair::isEqual(const Pair& other) const
{
    return first == other.first && second == other.second;
}

bool Pair::isNotEqual(const Pair& other) const
{
    return !isEqual(other);
}

bool Pair::isGreaterOrEqual(const Pair& other) const
{
    return isGreater(other) || isEqual(other);
}

bool Pair::isLessOrEqual(const Pair& other) const
{
    return isLess(other) || isEqual(other);
}

Pair::operator string() const
{
    return toString();
}

Pair& Pair::operator++()
{
    setFirst(getFirst() + 1);
    setSecond(getSecond() + 1);
    return *this;
}

Pair& Pair::operator--()
{
    setFirst(getFirst() - 1);
    setSecond(getSecond() - 1);
    return *this;
}

Pair Pair::operator++(int)
{
    Pair temp(*this);
    setFirst(getFirst() + 1);
    setSecond(getSecond() + 1);
    return temp;
}

Pair Pair::operator--(int)
{
    Pair temp(*this);
    setFirst(getFirst() - 1);
    setSecond(getSecond() - 1);
    return temp;
}

bool operator>(const Pair& left, const Pair& right)
{
    return left.isGreater(right);
}

bool operator<(const Pair& left, const Pair& right)
{
    return left.isLess(right);
}

bool operator==(const Pair& left, const Pair& right)
{
    return left.isEqual(right);
}

bool operator!=(const Pair& left, const Pair& right)
{
    return left.isNotEqual(right);
}

bool operator>=(const Pair& left, const Pair& right)
{
    return left.isGreaterOrEqual(right);
}

bool operator<=(const Pair& left, const Pair& right)
{
    return left.isLessOrEqual(right);
}

ostream& operator<<(ostream& out, const Pair& p)
{
    out << p.toString();
    return out;
}

istream& operator>>(istream& in, Pair& p)
{
    double a, b;

    cout << "first = ";
    in >> a;
    cout << "second = ";
    in >> b;

    p.Init(a, b);
    return in;
}

Pair makePair(double first, double second)
{
    return Pair(first, second);
}
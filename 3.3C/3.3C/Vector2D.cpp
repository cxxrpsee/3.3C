#include "Vector2D.h"
#include <sstream>
#include <cmath>

static bool EqualDouble(double a, double b)
{
    return fabs(a - b) < 1e-9;
}

Vector2D::Vector2D() : Pair()
{
}

Vector2D::Vector2D(double x) : Pair(x)
{
}

Vector2D::Vector2D(double x, double y) : Pair(x, y)
{
}

Vector2D::Vector2D(const Vector2D& other) : Pair(other)
{
}

Vector2D::~Vector2D()
{
}

Vector2D& Vector2D::operator=(const Vector2D& other)
{
    if (this != &other)
    {
        Pair::operator=(other);
    }
    return *this;
}

double Vector2D::getX() const
{
    return getFirst();
}

double Vector2D::getY() const
{
    return getSecond();
}

void Vector2D::setX(double value)
{
    setFirst(value);
}

void Vector2D::setY(double value)
{
    setSecond(value);
}

void Vector2D::Init(double x, double y)
{
    setX(x);
    setY(y);
}

void Vector2D::Read()
{
    double x, y;

    cout << "x = ";
    cin >> x;
    cout << "y = ";
    cin >> y;

    Init(x, y);
}

void Vector2D::Display() const
{
    cout << "x = " << getX() << endl;
    cout << "y = " << getY() << endl;
}

string Vector2D::toString() const
{
    stringstream ss;
    ss << "(" << getX() << ", " << getY() << ")";
    return ss.str();
}

double Vector2D::Length() const
{
    return sqrt(getX() * getX() + getY() * getY());
}

Vector2D::operator string() const
{
    return toString();
}

Vector2D& Vector2D::operator++()
{
    setX(getX() + 1);
    setY(getY() + 1);
    return *this;
}

Vector2D& Vector2D::operator--()
{
    setX(getX() - 1);
    setY(getY() - 1);
    return *this;
}

Vector2D Vector2D::operator++(int)
{
    Vector2D temp(*this);
    setX(getX() + 1);
    setY(getY() + 1);
    return temp;
}

Vector2D Vector2D::operator--(int)
{
    Vector2D temp(*this);
    setX(getX() - 1);
    setY(getY() - 1);
    return temp;
}

double operator*(const Vector2D& left, const Vector2D& right)
{
    return left.getX() * right.getX() + left.getY() * right.getY();
}

Vector2D operator*(const Vector2D& v, double k)
{
    return Vector2D(v.getX() * k, v.getY() * k);
}

Vector2D operator*(double k, const Vector2D& v)
{
    return Vector2D(v.getX() * k, v.getY() * k);
}

bool operator>(const Vector2D& left, const Vector2D& right)
{
    return left.Length() > right.Length();
}

bool operator<(const Vector2D& left, const Vector2D& right)
{
    return left.Length() < right.Length();
}

bool operator==(const Vector2D& left, const Vector2D& right)
{
    return EqualDouble(left.Length(), right.Length());
}

bool operator!=(const Vector2D& left, const Vector2D& right)
{
    return !(left == right);
}

bool operator>=(const Vector2D& left, const Vector2D& right)
{
    return (left > right) || (left == right);
}

bool operator<=(const Vector2D& left, const Vector2D& right)
{
    return (left < right) || (left == right);
}

ostream& operator<<(ostream& out, const Vector2D& v)
{
    out << v.toString();
    return out;
}

istream& operator>>(istream& in, Vector2D& v)
{
    double x, y;

    cout << "x = ";
    in >> x;
    cout << "y = ";
    in >> y;

    v.Init(x, y);
    return in;
}

Vector2D makeVector2D(double x, double y)
{
    return Vector2D(x, y);
}
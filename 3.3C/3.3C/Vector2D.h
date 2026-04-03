#pragma once
#include "Pair.h"

class Vector2D : public Pair
{
public:
    Vector2D();
    Vector2D(double x);
    Vector2D(double x, double y);
    Vector2D(const Vector2D& other);
    ~Vector2D();

    Vector2D& operator=(const Vector2D& other);

    double getX() const;
    double getY() const;

    void setX(double value);
    void setY(double value);

    void Init(double x, double y);
    void Read();
    void Display() const;
    string toString() const;

    double Length() const;

    operator string() const;

    Vector2D& operator++();
    Vector2D& operator--();
    Vector2D operator++(int);
    Vector2D operator--(int);

    friend double operator*(const Vector2D& left, const Vector2D& right);
    friend Vector2D operator*(const Vector2D& v, double k);
    friend Vector2D operator*(double k, const Vector2D& v);

    friend bool operator>(const Vector2D& left, const Vector2D& right);
    friend bool operator<(const Vector2D& left, const Vector2D& right);
    friend bool operator==(const Vector2D& left, const Vector2D& right);
    friend bool operator!=(const Vector2D& left, const Vector2D& right);
    friend bool operator>=(const Vector2D& left, const Vector2D& right);
    friend bool operator<=(const Vector2D& left, const Vector2D& right);

    friend ostream& operator<<(ostream& out, const Vector2D& v);
    friend istream& operator>>(istream& in, Vector2D& v);
};

Vector2D makeVector2D(double x, double y);
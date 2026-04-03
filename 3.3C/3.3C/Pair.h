#pragma once
#include "Object.h"
#include <string>

using namespace std;

class Pair : public Object
{
private:
    double first;
    double second;

protected:
    static void Error(const string& message);
    static void ValidateValue(double value);

public:
    Pair();
    Pair(double first);
    Pair(double first, double second);
    Pair(const Pair& other);
    ~Pair();

    Pair& operator=(const Pair& other);

    double getFirst() const;
    double getSecond() const;

    void setFirst(double value);
    void setSecond(double value);

    void Init(double first, double second);
    void Read();
    void Display() const;
    string toString() const;

    bool isGreater(const Pair& other) const;
    bool isLess(const Pair& other) const;
    bool isEqual(const Pair& other) const;
    bool isNotEqual(const Pair& other) const;
    bool isGreaterOrEqual(const Pair& other) const;
    bool isLessOrEqual(const Pair& other) const;

    operator string() const;

    Pair& operator++();
    Pair& operator--();
    Pair operator++(int);
    Pair operator--(int);

    friend bool operator>(const Pair& left, const Pair& right);
    friend bool operator<(const Pair& left, const Pair& right);
    friend bool operator==(const Pair& left, const Pair& right);
    friend bool operator!=(const Pair& left, const Pair& right);
    friend bool operator>=(const Pair& left, const Pair& right);
    friend bool operator<=(const Pair& left, const Pair& right);

    friend ostream& operator<<(ostream& out, const Pair& p);
    friend istream& operator>>(istream& in, Pair& p);
};

Pair makePair(double first, double second);
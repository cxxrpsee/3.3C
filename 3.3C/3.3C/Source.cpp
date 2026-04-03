#include "Vector2D.h"

using namespace std;

#pragma pack(push, 1)
class PackedObject
{
};

class PackedPair : public PackedObject
{
    double first;
    double second;
};

class PackedVector2D : public PackedPair
{
};
#pragma pack(pop)

int main()
{
    cout << "Sizes without #pragma pack(1):" << endl;
    cout << "sizeof(Object) = " << sizeof(Object) << endl;
    cout << "sizeof(Pair) = " << sizeof(Pair) << endl;
    cout << "sizeof(Vector2D) = " << sizeof(Vector2D) << endl;

    cout << endl << "Sizes with #pragma pack(1):" << endl;
    cout << "sizeof(PackedObject) = " << sizeof(PackedObject) << endl;
    cout << "sizeof(PackedPair) = " << sizeof(PackedPair) << endl;
    cout << "sizeof(PackedVector2D) = " << sizeof(PackedVector2D) << endl;

    cout << endl << "Created objects now = " << Object::Count() << endl;

    Pair p1(2, 5);
    Pair p2;
    Pair p3(p1);
    Pair p4 = makePair(7, 1);

    cout << endl << "After creating Pair objects count = " << Object::Count() << endl;

    cout << endl << "Pair objects:" << endl;
    cout << "p1 = " << p1 << endl;
    cout << "p2 = " << p2 << endl;
    cout << "p3 = " << p3 << endl;
    cout << "p4 = " << p4 << endl;

    cout << endl << "Enter p2:" << endl;
    cin >> p2;
    cout << "p2 = " << p2 << endl;

    cout << endl << "Display p1:" << endl;
    p1.Display();

    cout << endl << "Comparisons for Pair:" << endl;
    cout << "p1 > p2  = " << (p1 > p2) << endl;
    cout << "p1 < p2  = " << (p1 < p2) << endl;
    cout << "p1 == p3 = " << (p1 == p3) << endl;
    cout << "p1 != p4 = " << (p1 != p4) << endl;
    cout << "p1 >= p3 = " << (p1 >= p3) << endl;
    cout << "p1 <= p2 = " << (p1 <= p2) << endl;

    cout << endl << "Prefix/postfix for Pair:" << endl;
    cout << "++p1 = " << ++p1 << endl;
    cout << "p1++ = " << p1++ << endl;
    cout << "after p1++ -> " << p1 << endl;

    Vector2D v1(3, 4);
    Vector2D v2;
    Vector2D v3(v1);
    Vector2D v4 = makeVector2D(1, 2);

    cout << endl << "After creating Vector2D objects count = " << Object::Count() << endl;

    cout << endl << "Vector2D objects:" << endl;
    cout << "v1 = " << v1 << endl;
    cout << "v2 = " << v2 << endl;
    cout << "v3 = " << v3 << endl;
    cout << "v4 = " << v4 << endl;

    cout << endl << "Enter v2:" << endl;
    cin >> v2;
    cout << "v2 = " << v2 << endl;

    cout << endl << "Display v1:" << endl;
    v1.Display();

    cout << endl << "Length(v1) = " << v1.Length() << endl;
    cout << "Length(v2) = " << v2.Length() << endl;

    cout << endl << "Scalar product v1 * v2 = " << (v1 * v2) << endl;
    cout << "v1 * 2 = " << (v1 * 2.0) << endl;
    cout << "3 * v2 = " << (3.0 * v2) << endl;

    cout << endl << "Comparisons for Vector2D:" << endl;
    cout << "v1 > v2  = " << (v1 > v2) << endl;
    cout << "v1 < v2  = " << (v1 < v2) << endl;
    cout << "v1 == v3 = " << (v1 == v3) << endl;
    cout << "v1 != v4 = " << (v1 != v4) << endl;
    cout << "v1 >= v3 = " << (v1 >= v3) << endl;
    cout << "v1 <= v2 = " << (v1 <= v2) << endl;

    cout << endl << "Prefix/postfix for Vector2D:" << endl;
    cout << "++v1 = " << ++v1 << endl;
    cout << "v1++ = " << v1++ << endl;
    cout << "after v1++ -> " << v1 << endl;
    cout << "--v2 = " << --v2 << endl;
    cout << "v2-- = " << v2-- << endl;
    cout << "after v2-- -> " << v2 << endl;

    v4 = v1;
    cout << endl << "After assignment v4 = v1 -> " << v4 << endl;

    Pair pairArray[2] =
    {
        Pair(1, 1),
        Pair(2, 2)
    };

    Vector2D vectorArray[3] =
    {
        Vector2D(5, 0),
        Vector2D(0, 6),
        Vector2D(7, 8)
    };

    cout << endl << "After arrays count = " << Object::Count() << endl;

    cout << endl << "Pair array:" << endl;
    for (int i = 0; i < 2; i++)
        cout << pairArray[i] << endl;

    cout << endl << "Vector2D array:" << endl;
    for (int i = 0; i < 3; i++)
        cout << vectorArray[i] << endl;

    return 0;
}
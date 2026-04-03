#include "pch.h"
#include "CppUnitTest.h"
#include "../3.3C/Vector2D.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestVector2D
{
    TEST_CLASS(UnitTestVector2D)
    {
    public:

        TEST_METHOD(LengthTest)
        {
            Vector2D v(3, 4);

            double actual = v.Length();
            double expected = 5.0;

            Assert::AreEqual(expected, actual, 0.000001);
        }
    };
}
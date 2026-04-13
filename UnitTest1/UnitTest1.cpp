#include "pch.h"
#include "CppUnitTest.h"
#include "../LongLongPub.h" 
#include "../LongLongPub.cpp"
#include "../LongLong.cpp"
#include "../LongLongPriv.cpp"
#include "../LongLongPriv.h"
using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTests
{
    TEST_CLASS(LongLongTests)
    {
    public:

        // Тест конструктора та методу toString
        TEST_METHOD(TestConstructorAndString)
        {
            LongLongPub a(1, 500);
            std::string expected = "1 * 10^9 + 500";
            Assert::AreEqual(expected, a.toString());
        }

        // Тест оператора порівняння <
        TEST_METHOD(TestLessThan)
        {
            LongLongPub a(1, 500);
            LongLongPub b(2, 100);

            Assert::IsTrue(a < b);
            Assert::IsFalse(b < a);
        }

        // Тест префіксного інкременту з переходом розряду
        TEST_METHOD(TestIncrementCarry)
        {
            // lo = 999,999,999 (максимум), при ++ має стати lo=0, hi+1
            LongLongPub a(5, 999999999);
            ++a;

            Assert::AreEqual((long)6, a.GetHi());
            Assert::AreEqual((long)0, a.GetLo());
        }

        // Тест оператора >=
        TEST_METHOD(TestGreaterOrEqual)
        {
            LongLongPub a(10, 100);
            LongLongPub b(10, 100);
            LongLongPub c(9, 999);

            Assert::IsTrue(a >= b); // рівні
            Assert::IsTrue(a >= c); // більше
        }
    };
}
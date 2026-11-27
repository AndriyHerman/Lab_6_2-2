#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_6_2-2.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest62rec
{
    TEST_CLASS(UnitTest62rec)
    {
    public:
        TEST_METHOD(TestAvgMinMaxIndicesRec)
        {
            // Індекси:      0   1    2   3   4   5
            // Значення:    4, -12,  25,  7, -3, 10
            // Максимум: 25 (індекс 2), Мінімум: -12 (індекс 1)
            // Середнє арифметичне індексів: (2 + 1) / 2.0 = 1.5
            const int n = 6;
            int a[n] = { 4, -12, 25, 7, -3, 10 };

            double actual = AvgMinMaxIndices(a, n);

            Assert::AreEqual(1.5, actual, 1e-6);
        }

        TEST_METHOD(TestIndicesRec)
        {
            const int n = 5;
            int a[n] = { -5, 0, 18, -20, 3 };

            Assert::AreEqual(2, IndexMax(a, n, 1, 0));
            Assert::AreEqual(3, IndexMin(a, n, 1, 0));
        }
    };
}
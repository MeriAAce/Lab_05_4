#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_05_4/Functions.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest054
{
    TEST_CLASS(UnitTest054)
    {
    public:

        TEST_METHOD(TestAllMethodsEqual)
        {
            int N = 5;
            double expected = P0(N);

            Assert::AreEqual(expected, P1(N, 1), 1e-9);
            Assert::AreEqual(expected, P2(N, N), 1e-9);
            Assert::AreEqual(expected, P3(N, 1, 1), 1e-9);
            Assert::AreEqual(expected, P4(N, N, 1), 1e-9);
        }

        TEST_METHOD(TestBaseCaseN1)
        {
            double expected = cos(1.0);

            Assert::AreEqual(expected, P0(1), 1e-9);
            Assert::AreEqual(expected, P1(1, 1), 1e-9);
            Assert::AreEqual(expected, P2(1, 1), 1e-9);
            Assert::AreEqual(expected, P3(1, 1, 1), 1e-9);
            Assert::AreEqual(expected, P4(1, 1, 1), 1e-9);
        }
    };
}
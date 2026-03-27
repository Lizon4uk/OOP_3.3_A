#include "pch.h"
#include "CppUnitTest.h"
#include "../OOP_Lab_3.3_A/FuzzyNumberPublic.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestLab33A
{
	TEST_CLASS(UnitTestLab33A)
	{
	public:
		
        TEST_METHOD(TestSubtraction)
        {
            FuzzyNumberPublic a(10, 2, 3);
            FuzzyNumberPublic b(5, 1, 1);
            FuzzyNumberPublic c = a - b;
            Assert::AreEqual(5.0, c.GetX());
            Assert::AreEqual(3.0, c.GetL());
            Assert::AreEqual(4.0, c.GetR());
        }

        TEST_METHOD(TestReciprocal)
        {
            FuzzyNumberPublic a(10, 2, 3);
            FuzzyNumberPublic c = 1.0 / a;
            Assert::AreEqual(0.1, c.GetX(), 0.00001);
            Assert::AreEqual(0.1 - (1.0 / 13.0), c.GetL(), 0.00001);
            Assert::AreEqual(0.125 - 0.1, c.GetR(), 0.00001);
        }

        TEST_METHOD(TestDecrementPrefix)
        {
            FuzzyNumberPublic a(10, 2, 3);
            --a;
            Assert::AreEqual(9.0, a.GetX());
        }

        TEST_METHOD(TestDecrementPostfix)
        {
            FuzzyNumberPublic a(10, 2, 3);
            FuzzyNumberPublic old = a--;
            Assert::AreEqual(10.0, old.GetX());
            Assert::AreEqual(9.0, a.GetX());
        }
	};
}
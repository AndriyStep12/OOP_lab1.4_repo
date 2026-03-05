#include "pch.h"
#include "CppUnitTest.h"
#include "../Complex.h" 

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:

		TEST_METHOD(TestAddition)
		{
			Complex c1, c2, res;
			c1.Init(2, 3);
			c2.Init(1, 2);

			res = c1.Add(c2);

			Assert::AreEqual(3.0, res.getRe());
			Assert::AreEqual(5.0, res.getIm());
		}

		TEST_METHOD(TestSubtraction)
		{
			Complex c1, c2, res;
			c1.Init(2, 3);
			c2.Init(1, 2);

			res = c1.Sub(c2);

			Assert::AreEqual(1.0, res.getRe());
			Assert::AreEqual(1.0, res.getIm());
		}

		TEST_METHOD(TestMultiplication)
		{
			Complex c1, c2, res;
			c1.Init(2, 3);
			c2.Init(1, 2);

			res = c1.Mul(c2);

			Assert::AreEqual(-4.0, res.getRe());
			Assert::AreEqual(7.0, res.getIm());
		}
	};
}
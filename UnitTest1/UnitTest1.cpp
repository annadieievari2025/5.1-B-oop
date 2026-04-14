#include "pch.h"
#include "CppUnitTest.h"
#include "../5.1 B/Fraction.h"  
#include "../5.1 B/Fraction.cpp"  

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestFraction
{
	TEST_CLASS(UnitTestFraction)
	{
	public:

		TEST_METHOD(TestAddition)
		{
			Fraction f1(2, 5000);
			Fraction f2(3, 2500);

			Fraction result = f1 + f2;

			Assert::AreEqual((long)5, result.getIntegerPart());
			Assert::AreEqual((unsigned short)7500, result.getFractionPart());
		}
	};
}
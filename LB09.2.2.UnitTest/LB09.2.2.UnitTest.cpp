#include "pch.h"
#include "CppUnitTest.h"
#include "../LB09.2.2/main.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace LB0922UnitTest
{
	TEST_CLASS(LB0922UnitTest)
	{
	public:
		
		TEST_METHOD(TwoArgs) {
			Assert::AreEqual(100, biggestDivider(2, 100));
		}

		TEST_METHOD(FiveArgs)
		{
			Assert::AreEqual(625, biggestDivider(5, 624, -5, 625, 25, 125));
		}
	};
}

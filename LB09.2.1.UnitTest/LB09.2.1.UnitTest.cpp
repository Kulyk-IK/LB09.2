#include "pch.h"
#include "CppUnitTest.h"
#include "../LB09.2/Defines.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace LB0921UnitTest
{
	TEST_CLASS(LB0921UnitTest)
	{
	public:
		TEST_METHOD(sqr) {
			Assert::AreEqual(25, SQR(5));
		}
		TEST_METHOD(cube) {
			Assert::AreEqual(125, CUBE(5));
		}
		TEST_METHOD(min) {
			Assert::AreEqual(10, MIN(100, 10));
		}
		TEST_METHOD(max) {
			Assert::AreEqual(100, MAX(100, 10));
		}
		TEST_METHOD(abs) {
			Assert::AreEqual(999, ABS(-999));
		}
	};
}

#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab6.2_iter/Lab6.2_iter.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace Lab62iterTest
{
	TEST_CLASS(Lab62iterTest)
	{
	public:

		TEST_METHOD(TestCountOddMixed)
		{
			const int n = 6;
			int a[n] = { -7, -4, 0, 3, 8, 11 };
			Assert::AreEqual(3, CountOdd(a, n));
		}

		TEST_METHOD(TestCountOddAllEven)
		{
			const int n = 4;
			int a[n] = { -10, -2, 0, 14 };
			Assert::AreEqual(0, CountOdd(a, n));
		}

		TEST_METHOD(TestCountOddAllOdd)
		{
			const int n = 4;
			int a[n] = { -5, -1, 3, 9 };
			Assert::AreEqual(4, CountOdd(a, n));
		}
	};
}
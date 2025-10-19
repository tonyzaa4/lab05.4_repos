#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_05.4/Lab_05.4.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			double s = S1(4, 5);
			Assert::AreEqual(0.0, s, 0.0001);
		}

		TEST_METHOD(TestMethod2)
		{
			double s = S2(4, 4);
			Assert::AreEqual(0.8, s, 0.0001);
		}

		TEST_METHOD(TestMethod3)
		{
			double s = S3(4, 2, 0.0);
			Assert::AreEqual(0.8, s, 0.0001);
		}

		TEST_METHOD(TestMethod4)
		{
			double s = S4(2, 2, 0.0);
			Assert::AreEqual(0.0, s, 0.0001);
		}
	};
}

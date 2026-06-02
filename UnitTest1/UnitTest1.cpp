#include "pch.h"
#include "CppUnitTest.h"
#include "../lab_13_2A/lab_13_2A.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			double n = -5.5;
			double p = 3.14;
			Assert::AreEqual(5.5, ABS(n), 0.0001);
			Assert::AreEqual(3.14, ABS(p), 0.0001);
			Assert::AreEqual(0.0, ABS(0.0), 0.0001);
		}
	};
}

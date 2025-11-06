#include "pch.h"
#include "CppUnitTest.h"
#include "../lab5.2/lab5.2.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest52
{
	TEST_CLASS(UnitTest52)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			double x = 2.0;
			double eps = 0.0001;
			int n = 0;
			double s = 0.0;
			s = S(x, eps, n, s);
			double expectedValue = log(2.0);
			Assert::AreEqual(expectedValue, s, 0.0001);
		}
	};
}

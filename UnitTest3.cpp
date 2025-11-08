#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab 5.3/LAB 5 3.cpp"
using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest2_Lab53
{
	TEST_CLASS(UnitTest2_Lab53)
	{
	public:

		TEST_METHOD(Test_Positive)
		{
			double x = 2.0; // |x| ≥ 1
			double result = s(x);
			double expected = (pow(cos(x), 2) + 1) / exp(x);
			Assert::IsTrue(fabs(result - expected) < 0.00001);
		}

		TEST_METHOD(Test_Small)
		{
			double x = 0.5; // |x| < 1
			double result = s(x);

			double sum = 0;
			for (int k = 0; k <= 4; k++)
				sum += pow(2, 2 * k + 1) * pow(x, 2 * k + 1) / tgamma(2 * k + 2);
			double expected = sum / sin(2 * x);

			Assert::IsTrue(fabs(result - expected) < 0.00001);
		}
	};
}

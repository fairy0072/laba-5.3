#include "pch.h"
#include "CppUnitTest.h"
#include "../laba 5.3/laba 5.3.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
        TEST_METHOD(Test_s_function_abs_greater_equal_1)
        {
            
            double x = 2.0;
            double expected = (1 + x * x + sqrt(fabs(sin(x)))) / (pow(sin(2 * x * x), 2) + 1);
            double actual = s(x);

            Assert::AreEqual(expected, actual, 1e-6);
        }
	};
}

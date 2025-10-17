#include "pch.h"
#include "CppUnitTest.h"
#include "../LB06.3.REC/lab06.3.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest63REC
{
	TEST_CLASS(UnitTest063IT)
	{
	public:

		TEST_METHOD(TestMethod1)
		{
			const size_t array_size = 10;
			int array[array_size] = { 9,8,7,6,5,4,3,2,1,0 };

			Assert::AreEqual(isDecrease(1, array, array_size), true);
		}

		TEST_METHOD(TestMethod2)
		{
			const size_t array_size = 10;
			int array[array_size] = { 6,8,7,4,5,4,1,2,3,0 };

			Assert::AreEqual(isDecrease(1, array, array_size), false);
		}
		TEST_METHOD(TestMethod3)
		{
			const size_t array_size = 10;
			char array[array_size] = { '9','8','7','6','5','4','3','2','1','0' };
			bool is_decrease = isDecrease(1, array, array_size);

			Assert::AreEqual(is_decrease, true);
		}

		TEST_METHOD(TestMethod4)
		{
			const size_t array_size = 10;
			char array[array_size] = { '9','5','7','4','5','4','1','2','1','0' };
			bool is_decrease = isDecrease(1, array, array_size);

			Assert::AreEqual(is_decrease, false);
		}
	};
}

#include "pch.h"
#include "CppUnitTest.h"
#include "../LAB12.4rec/LAB12.4rec.cpp" 
using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		TEST_METHOD(TestIncludeREC_True)
		{
			Elem* L1 = nullptr;
			Elem* L2 = nullptr;

			insert(L1, 2);
			insert(L1, 3);
			insert(L1, 4);

			insert(L2, 1);
			insert(L2, 2);
			insert(L2, 3);
			insert(L2, 4);
			insert(L2, 5);

			bool result = IncludeREC(L1, L2);

			Assert::AreEqual(true, result);
		}

		TEST_METHOD(TestIncludeREC_False)
		{
			Elem* L1 = nullptr;
			Elem* L2 = nullptr;

			insert(L1, 2);
			insert(L1, 4);
			insert(L1, 6);

			insert(L2, 1);
			insert(L2, 2);
			insert(L2, 3);
			insert(L2, 4);
			insert(L2, 5);

			bool result = IncludeREC(L1, L2);

			Assert::AreEqual(false, result);
		}
		TEST_METHOD(TestIncludeREC_EmptyL2)
		{
			Elem* L1 = nullptr;
			Elem* L2 = nullptr;

			insert(L1, 1);
			insert(L1, 2);

			bool result = IncludeREC(L1, L2);

			Assert::AreEqual(false, result);
		}
	};
}

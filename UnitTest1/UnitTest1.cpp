#include "pch.h"
#include "CppUnitTest.h"
#include "../lab8_1_iter/lab8_1_iter.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestIterative
{
	TEST_CLASS(UnitTestIterative)
	{
	public:

		TEST_METHOD(TestCountIterative)
		{
			char str1[] = "a+b-c=d";
			int count1 = count(str1);
			Assert::AreEqual(3, count1);

			char str2[] = "hello world";
			int count2 = count(str2);
			Assert::AreEqual(0, count2);

			char str3[] = "";
			int count3 = count(str3);
			Assert::AreEqual(0, count3);
		}

		TEST_METHOD(TestReplaceIterative)
		{
			char str[] = "x+y-z=0";
			char dest[50];

			replace(str, dest);

			char expected[] = "x**y**z**0";

			Assert::AreEqual(expected, dest);
		}
	};
}
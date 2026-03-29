#include "pch.h"
#define UNIT_TEST
#include "CppUnitTest.h"
#include "../lab_8_1string/lab_8_1string.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestString
{
	TEST_CLASS(UnitTestString)
	{
	public:

		TEST_METHOD(TestCountString)
		{
			string str1 = "aaaa";
			Assert::AreEqual(1, Count(str1));

			string str2 = "aaaabbbb";
			Assert::AreEqual(2, Count(str2));

			string str3 = "abc";
			Assert::AreEqual(0, Count(str3));

			string str4 = "aaaaa";
			Assert::AreEqual(1, Count(str4));

			string str5 = "";
			Assert::AreEqual(0, Count(str5));
		}

		TEST_METHOD(TestChangeString)
		{
			string str1 = "aaaa";
			string res1 = Change(str1);
			Assert::IsTrue(res1 == "***");

			string str2 = "aaaabbbb";
			string res2 = Change(str2);
			Assert::IsTrue(res2 == "******");

			string str3 = "abc";
			string res3 = Change(str3);
			Assert::IsTrue(res3 == "abc");

			string str4 = "aaaabbbbcccc";
			string res4 = Change(str4);
			Assert::IsTrue(res4 == "*********");

			string str5 = "";
			string res5 = Change(str5);
			Assert::IsTrue(res5 == "");
		}
	};
}
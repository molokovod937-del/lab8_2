#include "pch.h"
#include "CppUnitTest.h"


#define UNIT_TEST 

#include "C:\Users\User\source\repos\lab_8.2\lab_8.2\Source.cpp" 

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace Lab81Tests
{
	TEST_CLASS(Lab81Tests)
	{
	public:

		TEST_METHOD(Test_NormalSentence)
		{
			string s = "Hello world programming is fun";
			int expected = 5;
			int actual = CountWords(s);
			Assert::AreEqual(expected, actual);
		}

		TEST_METHOD(Test_MultipleSpaces)
		{
			string s = "   Hello    world   ";
			int expected = 2;
			int actual = CountWords(s);
			Assert::AreEqual(expected, actual);
		}

		TEST_METHOD(Test_EmptyString)
		{
			string s = "";
			int expected = 0;
			int actual = CountWords(s);
			Assert::AreEqual(expected, actual);
		}

		TEST_METHOD(Test_OnlySpaces)
		{
			string s = "     ";
			int expected = 0;
			int actual = CountWords(s);
			Assert::AreEqual(expected, actual);
		}

		TEST_METHOD(Test_OneWord)
		{
			string s = "Word";
			int expected = 1;
			int actual = CountWords(s);
			Assert::AreEqual(expected, actual);
		}
	};
}
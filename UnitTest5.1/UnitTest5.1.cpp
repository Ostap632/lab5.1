#include "pch.h"
#include "C:\University\CIC++\PR1\labs 5\lab5.1.cpp"
#include "CppUnitTest.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest51
{
	TEST_CLASS(UnitTest51)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			int t;
			t = 2 + 3;
			Assert::AreEqual(t, 5);
		}
	};
}
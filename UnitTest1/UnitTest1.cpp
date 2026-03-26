#include "pch.h"
#include "CppUnitTest.h"
#include "../ООП_РІ-13_Резниченко_ЛР-3.3C/Money.h"
#include "../ООП_РІ-13_Резниченко_ЛР-3.3C/Object.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			Money m(0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0); // 50 грн 25 коп
			std::string expected = "50,25";
			Assert::AreEqual(expected, m.toString());
		}
	};
}

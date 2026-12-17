#include "CppUnitTest.h"
#include <sstream>
#include "../Lab62R/Lab62R.cpp"
using namespace Microsoft::VisualStudio::CppUnitTestFramework;

TEST_CLASS(UnitTest62R)
{
public:
    TEST_METHOD(CheckResult)
    {
        int a[] = {3, -4, 9, 9, -4};
        int high = 0, low = 0;
        Find(a, 5, high, low, 0);
        Assert::AreEqual(2, high);
        Assert::AreEqual(1, low);
    }
};

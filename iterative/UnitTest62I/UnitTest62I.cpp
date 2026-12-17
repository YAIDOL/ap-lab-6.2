#include "CppUnitTest.h"
#include <sstream>
#include "../Lab62I/Lab62I.cpp"
using namespace Microsoft::VisualStudio::CppUnitTestFramework;

TEST_CLASS(UnitTest62I)
{
public:
    TEST_METHOD(CheckResult)
    {
        int a[] = {3, -4, 9, 9, -4};
        int high = 0, low = 0;
        Find(a, 5, high, low);
        Assert::AreEqual(2, high);
        Assert::AreEqual(1, low);
    }
};

#include "pch.h"
#include "CppUnitTest.h"
using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
    TEST_CLASS(IsSortedTests)
    {
    public:

        template <typename T>
        static bool IsSorted(const T* a, int size)
        {
            if (size < 2) return true;
            for (int i = 0; i < size - 1; ++i)
                if (a[i] > a[i + 1]) return false;
            return true;
        }

        TEST_METHOD(TestIntSorted)
        {
            int arr[] = { 1, 2, 2, 4, 5 };
            Assert::IsTrue(IsSorted(arr, _countof(arr)));
        }

        TEST_METHOD(TestIntNotSorted)
        {
            int arr[] = { 1, 3, 2, 4, 5 };
            Assert::IsFalse(IsSorted(arr, _countof(arr)));
        }

        TEST_METHOD(TestEqualElements)
        {
            int arr[] = { 2, 2, 2, 2 };
            Assert::IsTrue(IsSorted(arr, _countof(arr)));
        }

        TEST_METHOD(TestEmptyArray)
        {
            Assert::IsTrue(IsSorted<int>(nullptr, 0));
        }

        TEST_METHOD(TestDoubleSorted)
        {
            double arr[] = { 1.1, 2.2, 2.2, 3.3 };
            Assert::IsTrue(IsSorted(arr, _countof(arr)));
        }

        TEST_METHOD(TestDoubleNotSorted)
        {
            double arr[] = { 1.1, 3.3, 2.2, 4.4 };
            Assert::IsFalse(IsSorted(arr, _countof(arr)));
        }
    };
}
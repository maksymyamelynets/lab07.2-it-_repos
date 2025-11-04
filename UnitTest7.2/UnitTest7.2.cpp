#include "pch.h"
#include "CppUnitTest.h"
#include "../pr-7.2(it)/.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest72
{
	TEST_CLASS(UnitTest72)
	{
	public:
		
		TEST_METHOD(TestMethod1)
        {
            const int n = 3;
            int** a = new int* [n];
            for (int i = 0; i < n; i++)
                a[i] = new int[n];

            int data[n][n] = {
                {5, 7, 8},
                {4, 6, 3},
                {2, 1, 9}
            };

            for (int i = 0; i < n; i++)
                for (int j = 0; j < n; j++)
                    a[i][j] = data[i][j];

            int minEven = 0;
            bool found = SearchMinEven(a, n, minEven);

            Assert::IsTrue(found);
            Assert::AreEqual(2, minEven);

            for (int i = 0; i < n; i++)
                delete[] a[i];
            delete[] a;
        }

        TEST_METHOD(Test_SearchMinEven_EmptyMatrix)
        {
            int** a = nullptr;
            int minEven = 0;
            bool found = SearchMinEven(a, 0, minEven);
            Assert::IsFalse(found);
        }

        TEST_METHOD(Test_SearchMinEven_SingleElement)
        {
            const int n = 1;
            int** a = new int* [n];
            a[0] = new int[n];
            a[0][0] = 10;

            int minEven = 0;
            bool found = SearchMinEven(a, n, minEven);

            Assert::IsTrue(found);
            Assert::AreEqual(10, minEven);

            delete[] a[0];
            delete[] a;
        }

        TEST_METHOD(Test_SearchMinEven_NoEvenOnDiagonal)
        {
            const int n = 3;
            int** a = new int* [n];
            for (int i = 0; i < n; i++)
                a[i] = new int[n];

            int data[n][n] = {
                {1, 3, 5},
                {7, 9, 11},
                {13, 15, 17}
            };

            for (int i = 0; i < n; i++)
                for (int j = 0; j < n; j++)
                    a[i][j] = data[i][j];

            int minEven = 0;
            bool found = SearchMinEven(a, n, minEven);

            Assert::IsTrue(found);
            Assert::AreEqual(5, minEven);

            for (int i = 0; i < n; i++)
                delete[] a[i];
            delete[] a;
        }
    };
}
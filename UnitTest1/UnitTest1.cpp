#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_03.3.it/doubly_list.h"
#include "../Lab_03.3.it/doubly_list.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace DoublyListTests
{
    TEST_CLASS(DoublyListTests)
    {
    public:

        TEST_METHOD(TestCountOddElements_MixedValues)
        {
            Elem* first = NULL;
            Elem* last = NULL;
            enqueue(first, last, 2);
            enqueue(first, last, 3); // 1
            enqueue(first, last, 4);
            enqueue(first, last, 7); // 2

            int result = countOddElements(first);
            Assert::AreEqual(2, result);

            deleteList(first, last);
        }

        TEST_METHOD(TestCountOddElements_NoOddValues)
        {
            Elem* first = NULL;
            Elem* last = NULL;
            enqueue(first, last, 2);
            enqueue(first, last, 8);
            enqueue(first, last, 10);

            int result = countOddElements(first);
            Assert::AreEqual(0, result);

            deleteList(first, last);
        }

        TEST_METHOD(TestCountOddElements_EmptyList)
        {
            Elem* first = NULL;

            int result = countOddElements(first);
            Assert::AreEqual(0, result);
        }

        TEST_METHOD(TestCountOddElements_NegativeOdds)
        {
            Elem* first = NULL;
            Elem* last = NULL;
            enqueue(first, last, -5); // 1
            enqueue(first, last, -2);
            enqueue(first, last, 3);  // 2

            int result = countOddElements(first);
            Assert::AreEqual(2, result);

            deleteList(first, last);
        }
    };
}
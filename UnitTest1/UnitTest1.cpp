#include "pch.h"
#include "CppUnitTest.h"
#include "../3.3-it/Source.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
    TEST_CLASS(UnitTest1)
    {
    public:

        TEST_METHOD(Test_HasEqualNeighbors_True)
        {
            Node n1{ 1, nullptr, nullptr };
            Node n2{ 2, &n1, nullptr };
            Node n3{ 2, &n2, nullptr };

            n1.next = &n2;
            n2.next = &n3;

            bool result = hasEqualNeighbors(&n1);

            Assert::IsTrue(result);
        }
    };
}
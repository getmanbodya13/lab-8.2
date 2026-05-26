#include "pch.h"
#include "CppUnitTest.h"
#include "../lab 8.2/lab 8.2.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestStringWord
{
    TEST_CLASS(UnitTestStringWord)
    {
    public:

        TEST_METHOD(TestLastWordStartingWithA_Found)
        {
            std::string s = "apple banana apricot orange avocado";
            Assert::AreEqual(std::string("avocado"), FindLastWordStartingWithA(s));
        }

        TEST_METHOD(TestLastWordStartingWithA_WithCapital)
        {
            std::string s = "Ananas is a sweet fruit";
            Assert::AreEqual(std::string("a"), FindLastWordStartingWithA(s));
        }

        TEST_METHOD(TestLastWordStartingWithA_NotFound)
        {
            std::string s = "hello world python programming";
            Assert::AreEqual(std::string(""), FindLastWordStartingWithA(s));
        }
    };
}
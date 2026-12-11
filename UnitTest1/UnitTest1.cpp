#include "pch.h"
#include <sstream>
#include "CppUnitTest.h"
#include "C:\\Users\\kleme\\Desktop\\lab2-melnik\\labb2-melnik\\labb2-melnik\\labb2-melnik.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTests
{
    TEST_CLASS(Input_Tests)
    {
    public:

        TEST_METHOD(integer_valid)
        {
            int expected = 1;
            int actual = isValidInteger("7");

            Assert::AreEqual(expected, actual);
        }

        TEST_METHOD(integer_invalid)
        {
            int expected = 0;
            int actual = isValidInteger("abc");

            Assert::AreEqual(expected, actual);
        }

        TEST_METHOD(number_valid)
        {
            int expected = 1;
            int actual = isValidNumber("3.5");

            Assert::AreEqual(expected, actual);
        }

        TEST_METHOD(number_invalid)
        {
            int expected = 0;
            int actual = isValidNumber("abc");

            Assert::AreEqual(expected, actual);
        }

        TEST_METHOD(number_invalid_1)
        {
            int expected = 0;
            int actual = isValidNumber("1,5");

            Assert::AreEqual(expected, actual);
        }

        TEST_METHOD(valid_borders)
        {
            bool expected = true;
            bool actual = validateInput(1, 5, 1);

            Assert::AreEqual(expected, actual);
        }

        TEST_METHOD(invalid_borders)
        {
            bool expected = false;
            bool actual = validateInput(5, 1, 1);

            Assert::AreEqual(expected, actual);
        }

        TEST_METHOD(valid_zero_step)
        {
            bool expected = true;
            bool actual = validateInput(5, 5, 0);

            Assert::AreEqual(expected, actual);
        }

        TEST_METHOD(invalid_zero_step)
        {
            bool expected = false;
            bool actual = validateInput(1, 5, 0);

            Assert::AreEqual(expected, actual);
        }

        TEST_METHOD(choice_in_range)
        {
            bool expected = true;
            bool actual = choiceValidate("3");

            Assert::AreEqual(expected, actual);
        }

        TEST_METHOD(choice_out_of_range)
        {
            bool expected = false;
            bool actual = choiceValidate("7");

            Assert::AreEqual(expected, actual);
        }

        TEST_METHOD(choice_not_a_integer)
        {
            bool expected = false;
            bool actual = choiceValidate("abc");

            Assert::AreEqual(expected, actual);
        }

        TEST_METHOD(correct_calculation)
        {
            double expected = -2.82897;
            double actual = calculate(7, 1, 1, 0, true);

            Assert::AreEqual(expected, actual, 0.00001);
        }
    };
}
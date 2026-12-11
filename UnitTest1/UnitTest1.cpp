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

        //new
        TEST_METHOD(integer_invalid_dot)
        {
            int expected = 0;
            int actual = isValidInteger("7.5");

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

        //new
        TEST_METHOD(number_negative)
        {
            int expected = 1;
            int actual = isValidNumber("-2.5");

            Assert::AreEqual(expected, actual);
        }

        //new
        TEST_METHOD(number_empty)
        {
            int expected = 0;
            int actual = isValidNumber("");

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

        //new
        TEST_METHOD(valid_equal_borders)
        {
            bool expected = true;
            bool actual = validateInput(2, 2, 1);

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

        TEST_METHOD(correct_calculation_first_branch)
        {
            double expected = -2.82897;
            double actual = calculate(7, 1, 1, 0, true);

            Assert::AreEqual(expected, actual, 0.00001);
        }

        //new
        TEST_METHOD(correct_calculation_first_branch_zero)
        {
            double expected = -6;
            double actual = calculate(7, 0, 0, 0, true);

            Assert::AreEqual(expected, actual, 0.00001);
        }

        //new
        TEST_METHOD(correct_calculation_second_branch)
        {
            double expected = -255;
            double actual = calculate(8, 3, 3, 0, true);

            Assert::AreEqual(expected, actual, 0.00001);
        }
    };
    
    //new
    TEST_CLASS(Exception_Tests)
    {
    public:

        TEST_METHOD(isValidInteger_get99999999999_exceptionThrown)
        {
            std::string num = "99999999999";

            try
            {
                isValidInteger(num);
                Assert::IsTrue(true);
            }
            catch (...)
            {
                Assert::Fail();
            }
        }

        TEST_METHOD(isValidNumber_get1e999_exceptionThrown)
        {
            std::string num = "1e999";

            try
            {
                isValidNumber(num);
                Assert::IsTrue(true);
            }
            catch (...)
            {
                Assert::Fail();
            }
        }

        TEST_METHOD(choiceValidate_get99999999999_exceptionThrown)
        {
            std::string choice = "99999999999";

            try
            {
                choiceValidate(choice);
                Assert::IsTrue(true);
            }
            catch (...)
            {
                Assert::Fail();
            }
        }

        TEST_METHOD(validateInput_get5and1_exceptionThrown)
        {
            double a = 5;
            double b = 1;
            double step = 1;

            try
            {
                validateInput(a, b, step);
                Assert::IsTrue(true);
            }
            catch (...)
            {
                Assert::Fail();
            }
        }

        TEST_METHOD(calculate_get99_exceptionThrown)
        {
            int n = 99;

            try
            {
                calculate(n, 1, 1, 0, true);
                Assert::IsTrue(true);
            }
            catch (...)
            {
                Assert::Fail();
            }
        }

        TEST_METHOD(fileInput_get99999999999_exceptionThrown)
        {
            std::ofstream fout("data.txt");
            fout << "99999999999 1 5 1";
            fout.close();

            double n, a, b, step;

            try
            {
                fileInput(&n, &a, &b, &step);
                std::remove("data.txt");
                Assert::IsTrue(true);
            }
            catch (...)
            {
                std::remove("data.txt");
                Assert::Fail();
            }
        }
    };
}
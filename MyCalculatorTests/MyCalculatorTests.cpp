#include "pch.h"
#include "CppUnitTest.h"
#include "../Calculator.h"
#include <stdexcept>

using namespace Microsoft::VisualStudio::CppUnitTestFramework;
using namespace App;

namespace MyCalculatorTests
{
    TEST_CLASS(CalculatorTests)
    {
    public:

        TEST_METHOD(TestStandardCost)
        {
            double result = CalculateCost(2.0, 10.0, false);

            Assert::AreEqual(9.0, result, 1e-6);
        }

        TEST_METHOD(TestExpressCost)
        {
            double result = CalculateCost(2.0, 10.0, true);

            Assert::AreEqual(13.5, result, 1e-6);
        }

        TEST_METHOD(TestInvalidWeight)
        {
            Assert::ExpectException<std::invalid_argument>([]()
                {
                    CalculateCost(0.0, 10.0, false);
                });

            Assert::ExpectException<std::invalid_argument>([]()
                {
                    CalculateCost(-3.0, 20.0, true);
                });
        }
        
        TEST_METHOD(TestInvalidDistance)
        {
            Assert::ExpectException<std::invalid_argument>([]()
                {
                    CalculateCost(4.0, 0.0, false);
                });

            Assert::ExpectException<std::invalid_argument>([]()
                {
                    CalculateCost(4.0, -5.0, false);
                });
        }
    };
}
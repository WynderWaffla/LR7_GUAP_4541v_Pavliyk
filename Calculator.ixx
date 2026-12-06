#include "pch.h"
#include "CppUnitTest.h"
#include "../MyCalculator/Calculator.h"
#include <stdexcept>

using namespace Microsoft::VisualStudio::CppUnitTestFramework;
using namespace App;

namespace UnitTests
{
    TEST_CLASS(CalculatorTests)
    {
    public:
        TEST_METHOD(TestStandardCost)
        {
            double result = CalculatepingCost(2.0, 10.0, false);
            Assert::AreEqual(9.0, result, 1e-6);
        }

        TEST_METHOD(TestExpressCost)
        {
            double result = CalculateCost(2.0, 10.0, true);
            Assert::AreEqual(13.5, result, 1e-6);
        }

        TEST_METHOD(TestZeroOrNegativeWeightThrows)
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

        TEST_METHOD(TestZeroDistanceThrows)
        {
            Assert::ExpectException<std::invalid_argument>([]()
                {
                    CalculateCost(4.0, -5.0, false);
                });
        }
    };
}
#include "Calculator.h"

#include <gmock/gmock.h>
#include <gtest/gtest.h>

TEST(CalculatorTest, AddsTwoNumbers)
{
    const Calculator calculator;

    EXPECT_EQ(calculator.add(2, 3), 5);
}

TEST(CalculatorTest, ThrowsWhenDividingByZero)
{
    const Calculator calculator;

    EXPECT_THROW(calculator.divide(10, 0), std::invalid_argument);
}

class CalculatorFixture : public testing::Test
{
protected:
    Calculator calculator;
};

TEST_F(CalculatorFixture, DividesWholeNumbers)
{
    EXPECT_EQ(calculator.divide(12, 3), 4);
}

class MockNumberSource : public NumberSource
{
public:
    MOCK_METHOD(int, next, (), (override));
};

TEST(NumberSourceTest, SumsTwoValuesFromMock)
{
    MockNumberSource source;
    EXPECT_CALL(source, next())
        .Times(2)
        .WillOnce(testing::Return(7))
        .WillOnce(testing::Return(5));

    EXPECT_EQ(sumNextTwo(source), 12);
}

int main(int argc, char** argv)
{
    testing::InitGoogleMock(&argc, argv);
    return RUN_ALL_TESTS();
}

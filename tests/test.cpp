#include <cstddef>
#include <gtest/gtest.h>
#include<MathInterpreter.hpp>

using namespace std;

TEST(ArithmeticTest, AddTest)
{
    string expression = "49+72";
    int res = MathInterpreter::interpretOperation(expression.c_str());
    ASSERT_EQ(121, res);
}
TEST(ArithmeticTest, SubstractionTest)
{
    string expression = "24-50";
    int res = MathInterpreter::interpretOperation(expression.c_str());
    ASSERT_EQ(-26, res);
}
TEST(ArithmeticTest, MultiplicationTest)
{
    string expression = "7x3";
    int res = MathInterpreter::interpretOperation(expression.c_str());
    ASSERT_EQ(21, res);
}
TEST(ArithmeticTest, DivisionTest)
{
    string expression = "128/2";
    int res = MathInterpreter::interpretOperation(expression.c_str());
    ASSERT_EQ(64, res);
}

int main(int argc, char ** argv)
{
    ::testing::InitGoogleTest(&argc,argv);
    return RUN_ALL_TESTS();
}
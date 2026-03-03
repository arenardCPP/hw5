#include "unity.h"
#include "calculator.h"

// optional
void setUp()
{
    
}

//optional
void tearDown()
{

}

//add
void test_add_numbers_positive()
{
    TEST_ASSERT_EQUAL(5, add(2, 3));
}

void test_add_numbers_negative()
{
    TEST_ASSERT_EQUAL(-5, add(-2, -3));
}

void test_add_numbers_positive_negative()
{
    TEST_ASSERT_EQUAL(6, add(12, -6));
}

void test_add_zeros()
{
    TEST_ASSERT_EQUAL(10, add(10, 0));
    TEST_ASSERT_EQUAL(5, add(5, 0));
}

void test_add_overflow() 
{
    int result = add(INT_MAX, 1);
    TEST_ASSERT_TRUE(result < 0);
}

void test_add_underflow() 
{
    int result = add(INT_MIN, -1);
    TEST_ASSERT_TRUE(result > 0);
}

//subtract
void test_subtract_numbers_positive()
{
    TEST_ASSERT_EQUAL(1, subtract(3, 2));
}

void test_subtract_numbers_negative()
{
    TEST_ASSERT_EQUAL(-1, subtract(-3, -2));
}

void test_subtract_positive_negative()
{
    TEST_ASSERT_EQUAL(18, subtract(12, -6));
}

void test_subtract_zeros()
{
    TEST_ASSERT_EQUAL(10, subtract(10, 0));
    TEST_ASSERT_EQUAL(0, subtract(0, 0));
}

void test_subtract_overflow()
{
    int result = subtract(INT_MAX, -1);
    TEST_ASSERT_TRUE(result < 0);
}

void test_subtract_underflow()
{
    int result = subtract(INT_MIN, 1);
    TEST_ASSERT_TRUE(result > 0);
}

//multiply
void test_multiply_numbers_positive()
{
    TEST_ASSERT_EQUAL(6, multiply(2, 3));
}

void test_multiply_numbers_negative()
{
    TEST_ASSERT_EQUAL(6, multiply(-2, -3));
}

void test_multiply_positive_negative()
{
    TEST_ASSERT_EQUAL(-72, multiply(12, -6));
}

void test_multiply_by_zero()
{
    TEST_ASSERT_EQUAL(0, multiply(10, 0));
    TEST_ASSERT_EQUAL(0, multiply(0, 5));
}

void test_multiply_overflow()
{
    int result = multiply(INT_MAX, 2);
    TEST_ASSERT_TRUE(result < 0);
}

//divide
void test_divide_numbers_positive()
{
    TEST_ASSERT_EQUAL(4, divide(12, 3));
}

void test_divide_numbers_negative()
{
    TEST_ASSERT_EQUAL(4, divide(-12, -3));
}

void test_divide_positive_negative()
{
    TEST_ASSERT_EQUAL(-2, divide(12, -6));
}

void test_divide_by_one()
{
    TEST_ASSERT_EQUAL(10, divide(10, 1));
}

void test_divide_by_zero()
{
    int result = divide(10, 0);
    TEST_ASSERT_EQUAL(0, result);  // adjust if your function handles differently
}

int main()
{
    UNITY_BEGIN();

    // Add
    RUN_TEST(test_add_numbers_positive);
    RUN_TEST(test_add_numbers_negative);
    RUN_TEST(test_add_numbers_positive_negative);
    RUN_TEST(test_add_zeros);
    RUN_TEST(test_add_overflow);
    RUN_TEST(test_add_underflow);

    // Subtract
    RUN_TEST(test_subtract_numbers_positive);
    RUN_TEST(test_subtract_numbers_negative);
    RUN_TEST(test_subtract_positive_negative);
    RUN_TEST(test_subtract_zeros);
    RUN_TEST(test_subtract_overflow);
    RUN_TEST(test_subtract_underflow);

    // Multiply
    RUN_TEST(test_multiply_numbers_positive);
    RUN_TEST(test_multiply_numbers_negative);
    RUN_TEST(test_multiply_positive_negative);
    RUN_TEST(test_multiply_by_zero);
    RUN_TEST(test_multiply_overflow);

    // Divide
    RUN_TEST(test_divide_numbers_positive);
    RUN_TEST(test_divide_numbers_negative);
    RUN_TEST(test_divide_positive_negative);
    RUN_TEST(test_divide_by_one);
    RUN_TEST(test_divide_by_zero);

    return UNITY_END();
}
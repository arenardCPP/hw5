#include "unity.h"
#include "calculator.h"

//optional
void setUp()
{
}

//optional
//clean up after each test
void tearDown()
{

}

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

int main()
{
    UNITY_BEGIN();
    RUN_TEST(test_add_numbers_positive);
    RUN_TEST(test_add_numbers_positive_negative);
    RUN_TEST(test_add_numbers_positive);
    RUN_TEST(test_add_zeros);
    return UNITY_END();
}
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

void test_add_numbers()
{
    TEST_ASSERT_EQUAL(6, add(2, 3));
}

int main()
{
    UNITY_BEGIN();
    RUN_TEST(test_add_numbers);
    return UNITY_END();
}
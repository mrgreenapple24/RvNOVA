#include "../../core/test.h"

int main(void)
{
    int a;
    int result;

    a = 5;
    result = a + 9;
    CHECK(result == 14);

    a = 5;
    result = a + (-5);
    CHECK(result == 0);

    a = -7;
    result = a + (-3);
    CHECK(result == -10);

    a = 123456;
    result = a + 321;
    CHECK(result == 123777);

    pass();
}
#include "../../core/test.h"

int main(void)
{
    int a;
    int b;
    int result;

    result = a + b;

    // +ve
    a = 5;
    b = 9;
    CHECK(result == 14);

    // zero
    a = 0;
    b = 0;
    CHECK(result == 0);

    // +ve -ve
    a = -5;
    b = 5;
    CHECK(result == 0);

    // -ve
    a = -7;
    b = -3;
    CHECK(result == -10);

    pass();
}
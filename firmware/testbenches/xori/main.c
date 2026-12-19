#include "../../core/test.h"

int main(void)
{
    int a;
    int result;

    a = 12;
    result = a ^ 5;
    CHECK(result == 9);

    a = 12345;
    result = a ^ 0;
    CHECK(result == 12345);

    a = 42;
    result = a ^ 42;
    CHECK(result == 0);

    a = -1;
    result = a ^ 0x123;
    CHECK((unsigned int)result == (0xFFFFFFFFu ^ 0x123u));

    pass();
}
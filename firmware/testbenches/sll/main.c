#include "../../core/test.h"

int main()
{
    int a = 5;
    int b = 1;
    int result;

    result = a << b;
    CHECK(result == 10);

    result = 123 << 0;
    CHECK(result == 123);

    result = -2 << 1;
    CHECK(result == -4);

    result = (int)1u << 31;
    CHECK((unsigned int)result == 0x80000000u);

    result = 3 << 4;
    CHECK(result == 48);

    pass();
}
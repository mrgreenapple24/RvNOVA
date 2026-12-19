#include "../../core/test.h"

int main(void)
{
    unsigned int a;
    unsigned int result;

    a = 20;
    result = a >> 2;
    CHECK(result == 5);

    a = 123;
    result = a >> 0;
    CHECK(result == 123);

    a = 0x80000000u;
    result = a >> 31;
    CHECK(result == 1);

    a = 0xF0000000u;
    result = a >> 4;
    CHECK(result == 0x0F000000u);

    pass();
}
#include "../../core/test.h"

int main(void)
{
    int a;
    int result;

    a = 20;
    result = a >> 2;
    CHECK(result == 5);

    a = -2;
    result = a >> 1;
    CHECK(result == -1);

    a = (int)0x80000000u;
    result = a >> 31;
    CHECK(result == -1);

    a = -16;
    result = a >> 2;
    CHECK(result == -4);

    pass();
}
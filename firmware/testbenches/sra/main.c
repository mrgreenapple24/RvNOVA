#include "../../core/test.h"

int main()
{
    int a = 5;
    int b = 1;
    int result;

    result = a >> b;
    CHECK(result == 2);

    result = 123 >> 0;
    CHECK(result == 123);

    result = -16 >> 2;
    CHECK(result == -4);

    result = (int)0x80000000u >> 31;
    CHECK(result == -1);

    pass();
}
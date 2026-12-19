#include "../../core/test.h"

int main()
{
    unsigned int result;

    result = 20u >> 2;
    CHECK(result == 5u);

    result = 123u >> 0;
    CHECK(result == 123u);

    result = 0u >> 5;
    CHECK(result == 0u);

    result = 0x80000000u >> 1;
    CHECK(result == 0x40000000u);

    result = 0xF0000000u >> 4;
    CHECK(result == 0x0F000000u);

    pass();
}
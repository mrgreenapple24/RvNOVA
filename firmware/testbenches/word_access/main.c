// SW, LW

#include "../../core/test.h"

volatile unsigned int mem[2];

int main(void)
{
    unsigned int result;

    mem[0] = 0x12345678;
    result = mem[0];
    CHECK(result == 0x12345678);

    mem[1] = 0xABCDEF12;
    result = mem[1];
    CHECK(result == 0xABCDEF12);

    pass();
}
//sb, lb , lbu

#include "../../core/test.h"

volatile unsigned int word = 0x12345678;

int main(void)
{
    volatile signed char   *sb  = (volatile signed char *)&word;
    volatile unsigned char *ub  = (volatile unsigned char *)&word;

    int result;

    // Store one byte
    sb[0] = (signed char)0xAA;

    CHECK(word == 0x123456AA);

    // Signed load
    result = sb[0];
    CHECK(result == -86);

    // Unsigned load
    result = ub[0];
    CHECK(result == 170);

    pass();
}
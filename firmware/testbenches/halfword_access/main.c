//lh, sh, lhu

#include "../../core/test.h"

volatile unsigned int word = 0x12345678;

int main(void)
{
    volatile signed short   *sh = (volatile signed short *)&word;
    volatile unsigned short *uh = (volatile unsigned short *)&word;

    int result;

    // Store halfword
    sh[0] = (signed short)0xAAAA;

    CHECK(word == 0x1234AAAA);

    // Signed load
    result = sh[0];
    CHECK(result == -21846);

    // Unsigned load
    result = uh[0];
    CHECK(result == 43690);

    pass();
}
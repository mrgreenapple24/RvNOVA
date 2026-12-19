#include "../../core/test.h"

int main()
{
    unsigned int a = 5;
    unsigned int b = 9;
    unsigned int result;

    result = (b < a);
    CHECK(result == 0);

    result = (a < b);
    CHECK(result == 1);

    result = (a < a);
    CHECK(result == 0);

    result = (0x00000111u < 0x00001010u);
    CHECK(result == 1);

    result = (429496 < 429500);
    CHECK(result == 1);

    result = (0xFFFFFFFFu < 1u);
    CHECK(result == 0);

    pass();
}
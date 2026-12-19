#include "../../core/test.h"

int main(void)
{
    int a;
    int result;

    a = 9;
    result = a & 5;
    CHECK(result == 1);

    a = 11;
    result = a & 0;
    CHECK(result == 0);

    a = -1;
    result = a & 12;
    CHECK(result == 12);

    a = 0xAAAAAAAAu;
    result = a & 0x555;
    CHECK((unsigned int)result == (0xAAAAAAAAu & 0x555u));

    pass();
}
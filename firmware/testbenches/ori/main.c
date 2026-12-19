#include "../../core/test.h"

int main(void)
{
    int a;
    int result;

    a = 5;
    result = a | 9;
    CHECK(result == 13);

    a = 11;
    result = a | 0;
    CHECK(result == 11);

    a = -1;
    result = a | 12;
    CHECK(result == -1);

    a = 0xAAAAAAAAu;
    result = a | 0x555;
    CHECK((unsigned int)result == (0xAAAAAAAAu | 0x555u));

    pass();
}
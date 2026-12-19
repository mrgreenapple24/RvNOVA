#include "../../core/test.h"

int main()
{
    unsigned int a;
    unsigned int b;
    int result;

    a = 5u;
    b = 9u;
    result = 0;

    if (a >= b)
        result = 1;

    CHECK(result == 0);

    a = 9u;
    b = 5u;
    result = 0;

    if (a >= b)
        result = 1;

    CHECK(result == 1);

    a = 7u;
    b = 7u;
    result = 0;

    if (a >= b)
        result = 1;

    CHECK(result == 1);

    a = 0xFFFFFFFFu;
    b = 1u;
    result = 0;

    if (a >= b)
        result = 1;

    CHECK(result == 1);

    a = 0xFFFFFFFEu;
    b = 0xFFFFFFFFu;
    result = 0;

    if (a >= b)
        result = 1;

    CHECK(result == 0);

    pass();
}
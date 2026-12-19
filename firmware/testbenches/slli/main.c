#include "../../core/test.h"

int main(void)
{
    int a;
    int result;

    a = 5;
    result = a << 2;
    CHECK(result == 20);

    a = 123;
    result = a << 0;
    CHECK(result == 123);

    a = 3;
    result = a << 4;
    CHECK(result == 48);

    pass();
}
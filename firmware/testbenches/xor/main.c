#include "../../core/test.h"

int main()
{
    int a;
    int b;
    int result;

    result = b ^ a;

    a = 5;
    b = 12;
    CHECK(result == 9);

    a = 0;
    b = 123;
    CHECK(result == 123);

    a = 0xFFFFFFFF;
    b = 0xFFFFFFFF;
    CHECK(result == 0);

    a = 0x12345678;
    b = -1;
    CHECK((unsigned int)result == 0xEDCBA987u);

    pass();
}
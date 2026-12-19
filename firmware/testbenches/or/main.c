#include "../../core/test.h"

int main()
{
    int a;
    int b;
    int result;

    result =  a | b;

    a = 5;
    b = 9;
    CHECK(result == 13);

    a = 11;
    b = 0;
    CHECK(result == 11);

    a = 142;
    b = 142;
    CHECK(result == 142);

    a = -1;
    b = 12;
    CHECK(result == -1);

    a = 0xAAAAAAAA;
    b = 0x55555555;
    CHECK((unsigned int)result == 0xFFFFFFFFu);

    pass();
}
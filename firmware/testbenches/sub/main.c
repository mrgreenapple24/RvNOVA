#include "../../core/test.h"

int main()
{
    int a;
    int b;
    int result;

    result = b - a;

    a = 9;
    b = 5;
    CHECK(result == -4);

    a = 5;
    b = 9;
    CHECK(result == 4);

    a = 0;
    b = 0;
    CHECK(result == 0);
    
    a = -5;
    b = -5;
    CHECK(result == 0);

    a = -5;
    b = 5;
    CHECK(result == -10);

    a = -10;
    b = 8;
    CHECK(result == 18);

    pass();
}
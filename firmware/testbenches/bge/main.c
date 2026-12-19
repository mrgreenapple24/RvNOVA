#include "../../core/test.h"

int main()
{
    int a;
    int b;
    int result = 0;
    int result2 = 0;
    int result3 = 0;
    int result4 = 0;

    a = 5;
    b = 6;
    if (a >= b)
        result = 1;

    a = -5;
    b = -6;
    if (a >= b)
        result2 = 1;
    
    a = -5;
    b = 6;
    if (a >= b)
        result3 = 1;

    a = 5;
    b = 5;
    if (a >= b)
        result4 = 1;

    CHECK(result == 0);
    CHECK(result2 == 1);
    CHECK(result3 == 0);
    CHECK(result4 == 1);
}
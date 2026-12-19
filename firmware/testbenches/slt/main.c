#include "../../core/test.h"

int main()
{
    int a = 5;
    int b = -9;
    int result;

    result = (b < a);
    CHECK(result == 1);

    result = (a < b);
    CHECK(result == 0);

    result = (a < a);
    CHECK(result == 0);

    result = (7 < 10);
    CHECK(result == 1);

    result = (-4 < -3);
    CHECK(result == 1);

    pass();
}
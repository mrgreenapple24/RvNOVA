#include "../../core/test.h"

int main(void)
{
    int a;
    int result;

    a = -9;
    result = (a < 5);
    CHECK(result == 1);

    a = 5;
    result = (a < -9);
    CHECK(result == 0);

    a = 3;
    result = (a < 3);
    CHECK(result == 0);

    a = -10;
    result = (a < -5);
    CHECK(result == 1);

    pass();
}
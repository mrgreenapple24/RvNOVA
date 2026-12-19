#include "../../core/test.h"

int main(void)
{
    unsigned int a;
    unsigned int result;

    a = 5;
    result = (a < 9u);
    CHECK(result == 1);

    a = 9;
    result = (a < 5u);
    CHECK(result == 0);

    a = 3;
    result = (a < 3u);
    CHECK(result == 0);

    a = 0xFFFFFFFFu;
    result = (a < 1u);
    CHECK(result == 0);

    pass();
}
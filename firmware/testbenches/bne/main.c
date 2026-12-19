#include "../../core/test.h"

int main()
{
    int a = 5;
    int b = 5;
    int result = 0;

    if (a != b)
        result = 1;

    CHECK(result == 0);

    a = 5;
    b = 6;
    result = 0;

    if (a != b)
        result = 1;

    CHECK(result == 1);
}
#include "../../core/test.h"

int main()
{
    volatile int a = 5;
    volatile int b;

    b = a;

    CHECK(b == 5);

    pass();
}
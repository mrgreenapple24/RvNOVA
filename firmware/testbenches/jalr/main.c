int foo(void)
{
    return 42;
}

int (*func)(void) = foo;

int main(void)
{
    int result = func();

    CHECK(result == 42);

    pass();
}
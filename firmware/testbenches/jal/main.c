int foo(void)
{
    return 42;
}

int main(void)
{
    int result = foo();

    CHECK(result == 42);

    pass();
}
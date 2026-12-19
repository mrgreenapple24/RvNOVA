#ifndef TEST_H
#define TEST_H

#define status_addr 0x00000000

#define TEST_PASS 0x0DEADBED
#define TEST_FAIL 0xB0B0B0B0

volatile unsigned int *status =
    (volatile unsigned int *)status_addr;

static inline void pass(void)
{
    *status = TEST_PASS;
    while (1);
}

static inline void fail(void)
{
    *status = TEST_FAIL;
    while (1);
}

#define CHECK(expr) \
    do { \
        if (!(expr)) fail(); \
    } while (0)

#endif
int main(void)
{
    volatile unsigned int *status = (unsigned int *)0x00000000;

    status[0] = 0x0DEADBED;

    while (1);
}
#include <stdio.h>

int main()
{
    int a = 15, b = 4;
    int sum, diff, pro, quo, rem;

    // add
    sum = a + b;
    printf("sum=%d\n", sum);

    // sub
    diff = a - b;
    printf("diff=%d\n", diff);

    // mul
    pro = a * b;
    printf("pro=%d\n", pro);

    // quo
    quo = a / b;
    printf("quo=%d\n", quo);

    // rem
    rem = a % b;
    printf("rem=%d\n", rem);

    return 0;
}
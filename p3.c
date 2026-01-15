#include <stdio.h>

int main()
{
    int num = 10;
    int x, y;
    printf("original value of num: %d\n", num);

    // using unary plus operator
    num++;
    printf("after unary plus (nmu++): %d\n", num);
    // using unary minus operator
    num--;
    printf("after unary minus num(num--):%d\n", num);

    x = ++num; // pre-increment
    printf("after pre-increment (++num), num:%d,x:%d\n", num, x);

    y = num++; // post-increment
    printf("after post-increment (num++), num:%d, y:%d\n", num, y);

    return 0;
}
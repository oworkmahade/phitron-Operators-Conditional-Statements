#include <stdio.h>

int main()
{
    int a;
    int b;
    scanf("%d", &a);
    scanf("%d", &b);
    int sum = a + b;
    int sub = b - a;
    int mul = a * b;
    int div = b / a;
    printf("Summation=%d\n", sum);
    printf("Subtraction=%d\n", sub);
    printf("Multiplication=%d\n", mul);
    printf("Division=%d\n", div);
    return 0;
}
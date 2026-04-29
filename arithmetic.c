#include <stdio.h>

int main()
{
    float a;
    float b;
    scanf("%f", &a);
    scanf("%f", &b);
    float div = b / a;
    printf("Division=%.2f\n", div);
    return 0;
}
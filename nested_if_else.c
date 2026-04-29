#include <stdio.h>

int main()
{
    int tk;
    scanf("%d", &tk);
    if (tk > 100 && tk <= 200)
    {
        printf("between 100 and 200\n");
    }
    else if (tk > 200 && tk <= 300)
    {
        printf("between 200 and 300\n");
    }
    else
    {
        printf("greater than 300 or less than 100\n");
    }
    return 0;
}
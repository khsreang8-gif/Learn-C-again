#include<stdio.h>

int main(void)
{
    int i = 1;
    int sum = 0;

    while (i <= 8)
    {
        if (i == 2 || i == 4 || i == 6)
        {
            i++;
            continue;
        }

        sum += i;
        printf("i = %d, sum = %d\n", i, sum);
        i ++;
    }

    printf("Sum = %d\n", sum);
    printf("Final i = %d\n", i);

    return 0;
}
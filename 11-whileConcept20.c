#include<stdio.h>

int main(void)
{
    int i = 2;
    int sum = 0;

    while (i <= 7)
    {
        if (i == 3 || i == 5)
        {
            i++;
            continue;
        }

        sum += i;
        printf("i = %d, sum = %d\n", i, sum);
        i++;
    }

    printf("Sum = %d\n", sum);
    printf("Final i = %d\n", i);

    return 0;
}
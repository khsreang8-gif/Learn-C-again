#include<stdio.h>

int main(void)
{
    int i = 1;
    int j;

    while (i <= 2)
    {
        j = 1;

        while (j <= 3)
        {
            printf("i = %d, j = %d\n", i, j);
            j++;
        }

        i++;
    }

    printf("Final i = %d\n", i);
    printf("Final j = %d\n", j);

    return 0;
}
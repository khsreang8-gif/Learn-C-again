#include<stdio.h>

int main(void) // Concopt 25
{
    int i = 3;
    int j;

    while (i <= 6)
    {
        j = 1;

        while (j <= i)
        {
            printf("i = %d, j = %d\n,", i, j);

            j++;
        }

        i++;
    }

    printf("Final i = %d\n", i);
    printf("Final j = %d\n", j);

    return 0;
}
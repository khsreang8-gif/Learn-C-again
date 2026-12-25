#include<stdio.h>

int main(void) // Concept 24
{
    int i = 2;
    int j;

    while (i <= 5)
    {
        j = 1;

        while (j <= i)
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
#include<stdio.h>

int main(void) // Concept 23
{
    int i = 3;
    int j;

    while (i <= 6)
    {
        j = 2;

        while (j <= 4)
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
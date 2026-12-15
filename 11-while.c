#include <stdio.h>

int main(void) //​ ផ្នែកទី១ Concept 1
{
    int x = 1;

    while (x <= 3)
    {
        printf("%d\n", x);
        x++;
    }
    printf("End of Concept 1\n");

    // Concept 2
    
    x = 1;

    while (x < 4)
    {
        printf("%d\n", x);
        x++;
    }
    printf("Final x = %d\n", x);

    // Concept 3
    x = 2;

    while (x <= 5)
    {
        printf("%d\n", x);
        x++;
    }
    printf("End x = %d\n", x);

    // ផ្នែកទ២​ Concept 4
     int i = 1;
     int sum = 0;

    while (i <= 3)
    {
        sum += i;
        i++;
    }
    printf("Sum = %d\n", sum);


    return 0;
}
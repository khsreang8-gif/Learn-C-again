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
    printf("End of Concept 4\n");
    // Concept 5
    i = 2;
    sum = 0;
    while (i <= 8)
    {
        sum += i;
        i += 2;
    }
    printf("Sum = %d\n", sum);
    printf("Final i = %d\n", i);
    printf("End of Concept 5\n");

    // Concept 6
    i = 1;
    sum = 0;
    while (i <= 7)
    {
        sum += i;
        i += 3;
    }
    printf("Sum = %d\n", sum);
    printf("Final i = %d\n", i);
    printf("End of Concept 6\n");

    // Concept 7
    i = 1;
    sum = 0;
    while (i <= 5)
    {
        i += 2;
        sum += i;
    }
    printf("Sum = %d\n", sum);
    printf("Final i = %d\n", i);
    printf("End of Concept 7\n");

    // Concept 8
    i = 1;
    sum = 0;
    while (i < 6)
    {
        i += 2;
        sum += i;
        printf("i = %d, sum = %d\n", i, sum);
    }
    printf("Final sum = %d\n", sum);
    printf("End of Concept 8\n");

    // Concept 9
    i = 1;

    while (i <= 5)
    {
        if (i == 3)
        {
            break;
        }
        i++;
        printf("%d\n", i);
    }
    printf("End i = %d\n", i);
    printf("End of Concept 9\n");

    // Consept 10

    i = 1;
    
    while (i <= 5)
    {
        if (i == 3)
        {
            /* code */
            break;
        }
        i ++;
    }
    printf("End i = %d\n", i);

    // Concept 11

    i = 0;

    while (i < 5)
    {
        i++;
        if (i == 3)
        {
            continue;
        }
        printf("i = %d\n", i);
    }
    printf("Final i = %d\n", i);
    printf("End of Concept 11%d\n");

    // Concept 12

    i = 0;
    sum = 0;

    while (i < 5)
    {
        i++;
        if (i == 3)
        {
            continue;
        }
        sum += i;
    }

    printf("Sum = %d\n", sum);
    printf("Final i = %d\n", i);
    printf("End of Concept 12\n");

    i = 0;
    sum = 0;

    while (i < 5)
    {
        i++;
        sum += i;
        
        if (i == 3);
        {
            continue;
        }
        printf("i = %d\n", i);
    }

    printf("Sum = %d\n", sum);
    printf("Final i = %d\n", i);
    printf("End of Concept 13");

    // Concept 13

    i = 0;
    sum = 0;

    while (i < 5)
    {
        i++;
        sum += i;

        if (i == 3)
        {
            continue;
        }
        printf("i = %d\n", i);
    }

    printf("Sum = %d\n", sum);
    printf("Final i = %d\n", i);

    // Concept 14

    i = 0;
    sum = 10;

    while (i < 4)
    {
        i++;
        sum += i;

        if (i == 2)
        {
            continue;
        }
        printf("i = %d, sum = %d\n", i, sum);
    }

    printf("Sum = %d\n", sum);
    printf("Final i = %d\n", i);

    // Concept 15

    i = 0;
    sum = 0;

    while (i < 6)
    {
        i++;

        if (i == 2 || i == 4)
        {
            continue;
        }

        sum += i;
        printf("i = %d, sum = %d\n", i, sum);
    }
    printf("Sum = %d\n", sum);
    printf("Final i = %d\n", i);

    // Concept 16

   

    // Concept 17 Infinite Loop (Debugging)

    i = 1;

    while (i <= 5)
    {
        if (i == 3)
        {
            i++;
            continue;
        }
        printf("i = %d\n", i);
        i++;
    }
    printf("Final i = %d\n", i);

    // Concept 18 Debugging and Counter Update

    i = 1;
    sum = 0;

    while (i <= 6)
    {
        if (i == 2 || i == 4)
        {
            continue;
        }
        sum += i;
        printf("i = %d, sum = %d\n", i, sum);
        i++;
    }
    printf("Sum = %d\n", sum);
    printf("Final i = %d\n", i);
    printf("Hello!");

    return 0;
}
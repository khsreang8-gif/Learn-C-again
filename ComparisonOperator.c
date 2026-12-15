#include<stdio.h>

int main(void)
{
	int x = 10;
	int y = 5;
	
	x = y; /* Assignment */
	y = 10; /* Assignment */
	
	printf("%d\n", x > y); 
	printf("%d\n", x < y); 
	printf("%d\n", x >= y); 
	printf("%d\n", x <= y); 
	printf("%d\n", x == y); 
	printf("%d\n", x != y); 
	
	return 0;
}

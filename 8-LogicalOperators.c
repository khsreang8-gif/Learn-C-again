#include<stdio.h>

int main(void)
{
	int x = 10;
	int y = 0;
	
	printf("%d\n", x > 5 && x < 20);
	printf("%d\n", x > 5 || x < 20);
	printf("%d\n", !x);
	printf("%d\n", !y);
	
	int result = (x > 5) || (!y && x < 4);
	
	printf("%d\n", result);
	printf("%d\n", x);
	printf("%d\n", y);
	WW
	return 0;
}

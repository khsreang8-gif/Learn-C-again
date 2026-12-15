#include<stdio.h>

int main(void)
{
	int x = 5;
	
	int a = x++;
	int b = ++x;
	int c = x--;
	int d = --x;
	
	printf("%d\n", a);
	printf("%d\n", b);
	printf("%d\n", c);
	printf("%d\n", d);
	printf("%d\n", x);
	
	return 0;
}

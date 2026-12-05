#include<stdio.h>

int main(void)
{
	int x = 12;
	int y = 5;
	
	if(x > 5){
		printf("Positive\n");
	}else if(x < 10){
		printf("Negative\n");
	}else{
		printf("Zero\n");	
	}
	
	if(x > 10){
		printf("x is greater than 10\n");
	}
	
	printf("End\n");
	printf("New if Compound Assignment\n");
	
	if(x > 5){
		x += 2;
		y *= 2;
	}else{
		x -= 2;
		y += 5;
	}
	
	printf("%d\n", x);
	printf("%d\n", y);
	/* New if Statement */
	printf("New if Statement\n");
	
	int n = 6;
	
	if(n > 5){
		n += 4;
	}
	if(n >= 10){
		n *= 2;
	}else{
		n -= 3;
	}
	
	printf("%d\n", n);
	
	return 0;
}

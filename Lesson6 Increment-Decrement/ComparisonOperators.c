#include<stdio.h>

int main(void)
{
	int x = 10;
	int y = 5;
	
	printf("%d\n", x > y); /* true 1 */
	printf("%d\n", x < y); /* false 0 */
	printf("%d\n", x == y); /* false 0 */
	printf("%d\n", x >= y); /* true 1 */
	printf("%d\n", x <= y); /* false 0 */
	printf("%d\n", x != y); /* true 1 */
	
	/* Assignment Comparison */
	
	x = y; /* x = 5 */
	y = 6; /* y = 6 */
	
	printf("%d\n", x > y); /* false 0 */
	printf("%d\n", x < y); /* true 1 */
	printf("%d\n", x == y); /* false 0 */
	printf("%d\n", x >= y); /* false 0 */
	printf("%d\n", x <= y); /* true 1 */
	printf("%d\n", x != y); /* true 1 */
	
	return 0;
}

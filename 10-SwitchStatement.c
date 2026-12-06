#include<stdio.h>
/* 1-Switch Statement */
int main(void)
{
	int day = 2;
	
	switch (day)
	{
		case 1:
			printf("Monday\n");
			break;
			case 2:
				printf("Tuesday\n");
				break;
				case 3:
					printf("Wednesday\n");
					break;
					default:
						printf("Unknown\n");
	}
	printf("End\n");
	
	/* 2-Fall-Through */
	
	int x = 2;
	
	switch (x)
	{
		case 1:
			printf("A\n");
			break;
			case 2:
				printf("B\n");
				case 3:
					printf("C\n");
					break;
					default:
						printf("D\n");
	}
	printf("End\n");
	
	/* 3-Fall-Through and Assignment Variable */
	
	int Fal = 2;
	int Ass = 1;
	
	switch (Fal)
	{
		case 1:
			Ass += 1;
			break;
			case 2:
				Ass += 2;
				case 3:
					Ass *= 3;
					break;
					default:
						Fal = 0;
	}
	printf("%d\n", Fal);
	printf("%d\n", Ass);
	printf("End\n");
	
	/* 4-Grouped Case */
	
	int GrCa = 2;
	int Br = 5;
	
	switch (GrCa)
	{
		case 1:
			case 2:
				case 3:
					Br += 2;
					break;
					case 4:
						Br *= 2;
						break;
						default:
							Br = 0;			
	}
	printf("%d\n", GrCa);
	printf("%d\n", Br);
	printf("End\n");
	
	/* 5-Break and Fall-Through */
	
	int A = 5;
	int B = 2;
	
	switch (A)
	{
		case 1:
			B += 3;
			break;
			case 2:
				B *= 2;
				break;
				default:
					B += 5;
	}
	printf("%d\n", A); /* Output 5 */
	printf("%d\n", B); /* Output 7 */
	printf("End\n");
	
	/* 6-Default Middle Switch and Fall-Through */
	
	A = 9;
	int C = 1;
	
	switch (A)
	{
		case 1:
			C += 2;
			break;
			default:
				C += 3;
				case 2:
					C *= 2;
					break;
					case 3:
						C += 10;
						break;
	}
	printf("%d\n", A);
	printf("%d\n", C);
	printf("End\n");
	
	/* 7-Default Middle Switch but Case Matching */
	
	A = 2;
	B = 1;
	
	switch (A)
	{
		case 1:
			B *= 2;
			break;
			default:
				B += 3;
				case 2:
					B *= 2;
						break;
						case 3:
							B += 10;
							break;
	}
	printf("%d\n", A);
	printf("%d\n", B);
	printf("End\n");
	
	/* 8-Topic Modify Variable Value and Fall-Through */
	
	x = 2;
	int y = 1;
	
	switch (x)
	{
		case 1:
			y += 5;
			break;
			case 2:
				x = 3;
				y += 2;
				case 3:
					y *= x;
					break;
	}
	printf("%d\n", x);
	printf("%d\n", y);
	printf("End\n");
	
	/* 9-Fall-Through and New Valur */
	
	x = 2;
	y = 2;
	
	switch (x)
	{
		case 1:
			y += 10;
			break;
			case 2:
				x = 5;
				y += 1;
				case 3:
					y *= x;
					break;
					default:
						y = 0;
	}
	printf("%d\n", x);
	printf("%d\n", y);
	printf("End\n");
	
	/* Switch end */
	
	x = 2;
	y = 2;
	
	switch (x)
	{
		case 1:
			y += 10;
			break;
			case 2:
				x = 4;
				y += 2;
				default:
					y *= 2;
					case 3:
						y += 1;
						break;
	}
	printf("%d\n", x);
	printf("%d\n", y);
	printf("Switch End.\n");
	
	return 0;
	
}

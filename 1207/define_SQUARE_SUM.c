#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#define SQUARE(x) ((x)*(x))
#define SUM(x, y) ((x)+(y))

int main()
{
	int x = 2, y = 3;

	printf("%d\n", SQUARE(x));
	printf("%d\n", SQUARE(3));
	printf("%f\n", SQUARE(1.2));
	printf("%d\n", SQUARE(x+3));
	printf("%d\n", 100/SQUARE(x));

	printf("%d\n", SUM(x, y));
	printf("%d\n", SUM(5, 3));

	return 0;
}
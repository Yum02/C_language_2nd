#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>

int main()
{
	int x, i;
	double* p = NULL;
	double avg, sum = 0;

	printf("방의 개수 입력");
	scanf("%d", &x);
	p = (double*)malloc(x * sizeof(double));
	
	for (i = 0; i < x; i++)
	{
		printf("%d번째 값 입력", i + 1);
		scanf("%lf", &p[i]);
	}

	for (i = 0; i < x; i++)
		sum += p[i];

	for (i = 0; i < x; i++)
		printf("%lf\n", p[i]);
	avg = sum / x;
	printf("%.2lf", avg);

	free(p);
}
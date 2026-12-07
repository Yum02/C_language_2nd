#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>

int main()
{
	int x, i;
	int* p = NULL;
	double sum = 0;

	printf("학생 인원은 몇명 :");
	scanf("%d", &x);
	p = (int*)malloc(x * sizeof(int));
	if (p == NULL)
	{
		printf("동적 메모리 할당 안됨");
		exit(1);
	}

	printf("학생 점수 입력 : ", x);
	for (i = 0; i < x; i++)
		scanf("%d", &p[i]);

	for (i = 0; i < x; i++)
		sum += p[i];

	for (i = 0; i < x; i++)
		printf("%d\n", p[i]);

	printf("%lf", sum / x);
	free(p);

	return 0;
}
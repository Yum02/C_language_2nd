#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>

int main()
{
	int x, i;
	int* p = NULL;

	printf("몇개의 정수 방이 필요:");
	scanf("%d", &x);
	p = (int*)malloc(x * sizeof(int));

	printf("%d개의 정수를 입력하세요 : ", x);
	for (i = 0; i < x; i++)
		scanf("%d", &p[i]);

	/*p[0] = 100; //포인터로 하는것보다 배열로 하는게 더 편함
	p[1] = 200;
	p[2] = 300;*/
	/**p = 100;
	*(p + 1) = 200;
	*(p + 2) = 300;*/

	for (i = 0; i < x; i++)
		//printf("%d\n", *(p + i));
		printf("%d\n", p[i]);
	free(p);

	return 0;
}
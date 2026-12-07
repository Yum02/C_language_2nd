#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>

struct book
{
	int n;
	char title[50];
};

int main()
{
	int i, n;
	struct book *p = NULL;
	printf("책 몇권을 넣을까요 : ");
	scanf("%d", &n);
	p = (struct book*)malloc(n * sizeof(struct book));

	for (i = 0; i < n; i++)
	{
		printf("책 번호와 책 이름을 넣으시오 : ");
		scanf("%d", &p[i].n);
		gets(p[i].title);
	}

	for (i = 0; i < n; i++)
	{
		printf("책 번호 : %d, 책 제목 : %s \n", p[i].n, p[i].title);
	}

	free(p);

	return 0;
}
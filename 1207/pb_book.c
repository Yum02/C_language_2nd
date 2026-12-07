#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>

struct book {
	int number;
	char title[50];
	char user[50];
	int page;
	int price;
};

int main()
{
	int n, i;
	struct book* p = NULL;

	printf("책을 얼마나 가지고 계신가요?");
	scanf("%d", &n);
	p = (struct book*)malloc(n * sizeof(struct book));
	
	for (i = 0; i < n; i++)
	{
		getchar();
		printf("%d번째 책의 이름 :", i + 1);
		gets(p[i].title);
		printf("책의 저자 :");
		gets(p[i].user);
		printf("책의 페이지 수 :");
		scanf("%d", &p[i].page);
		printf("책의 가격 :");
		scanf("%d", &p[i].price);
	}

	printf("소장하고 있는 책을 출력합니다.\n");
	printf("====================\n");
	for (i = 0; i < n; i++)
	{
		printf("%d번째 책 : %s\n", i + 1, p[i].title);
		printf("저자 : %s\n", p[i].user);
		printf("페이지수 : %d\n", p[i].page);
		printf("가격 : %d\n", p[i].price);
		printf("====================\n");
	}
	
	free(p);
	return 0;
}
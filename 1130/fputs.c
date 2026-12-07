#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main()
{
	FILE* fp = NULL;

	fp = fopen("c://temp//sample.txt", "w");
	if (fp == NULL)
	{
		printf("파일 열기 실패 \n");
		return 1;
	}
	else
		printf("실행 완료");

	fputs("Hi", fp);
	fputs("Hello", fp);

	fclose(fp);

	return 0;
}
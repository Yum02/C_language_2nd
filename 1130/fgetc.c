#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include<string.h>

int main()
{
	FILE* fp = NULL;

	int c;

	fp = fopen("c://temp//sample.txt", "r");
	if (fp == NULL)
	{
		printf("파일 열기 실패 \n");
		return 1;
}

	while ((c = fgetc(fp)) != EOF)
	{
		printf("%c", c);
	}

	fclose(fp);

	return 0;
}
#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>


int main()
{
	FILE* fp = NULL;
	char add[100];
	char name[10];
	printf("파일에 넣을 내용 입력 \n");
	printf("이름을 입력하시오 : ");
	gets(name);
	
	printf("주소를 입력하시오 : ");
	gets(add);

	fp = fopen("c://temp//sample.txt", "w");

	if (fp == NULL)
	{
		printf("파일 열기 실패\n");
		return 1;
	}
	fputs(name, fp);
	fputs("\n", fp);
	fputs(add, fp);

	fclose(fp);
	return 0;
}
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include<string.h>

int main()
{
	FILE* fp = NULL;

	//fp = fopen("c://temp//sample.txt", "r"); //r는 파일 읽기
	fp = fopen("c://temp//sample.txt", "w"); //w는 파일 쓰기

	if (fp == NULL)
	{
		printf("파일 열기 실패");
		return 1;
	}
	
	fputc('a', fp); //open 한 파일에 a라는 단문자 입력
	fputc('b', fp);

	fclose(fp);

	return 0;
}
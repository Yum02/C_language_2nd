#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main()
{
	FILE* fp1 = NULL;
	FILE *fp2 = NULL;
	int c;
	//char c[100];

	fp1 = fopen("c://temp//sample.txt", "r");
	fp2 = fopen("c://temp//simple1.txt", "w");

	if (fp1 ==NULL ||fp2 == NULL)
	{
		printf("파일 열기 실패");
		return 1;
	}

	while ((c = fgetc(fp1)) != EOF)
		fputc(c, fp2);

	//while ((c = fgetc(fp1)) != NULL) //나중에 수정 확인하기
	//	fputs(c, fp2);

	//while((c=fgetc(fp1)) != EOF)
	//	fputc(c, fp2); //단문자를 계속 받아서 복사 가능

	fclose(fp1);
	fclose(fp2);
	return 0;
}
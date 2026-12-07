#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>

int main()
{
	FILE* fp1 = NULL;
	FILE* fp2 = NULL;
	int n;

	fp1 = fopen("c://temp//sample.txt", "r");
	fp2 = fopen("c://temp//simple1.txt", "w");

	printf("정수 3개를 파일로 부터 입력 : ");
	fscanf(fp1, "%d", &n);
	fprintf(fp2, "%d\n", n);
	fscanf(fp1, "%d", &n);
	fprintf(fp2, "%d\n", n);
	fscanf(fp1, "%d", &n);
	fprintf(fp2, "%d\n", n);
	fclose(fp1);
	fclose(fp2);

	return 0;
}
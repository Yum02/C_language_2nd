#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>

int main()
{
	FILE* fp1 = NULL;
	FILE* fp2 = NULL;

	int a[3][3];

	fp1 = fopen("c://temp//sample.txt", "r");
	fp2 = fopen("c://temp//simple1.txt", "w");

	printf("정수 3개를 파일로 부터 입력");

	/*for (int i = 0; i < 3; i++)
	{
		
		fscanf(fp1, "%d %d", &a[i][0], &a[i][1]);
		a[i][2] = a[i][0] + a[i][1];
		fprintf(fp2, "%d %d %d\n", a[i][0], a[i][1], a[i][2]);
	}*/

	for (int i = 0; i < 3; i++)
		fscanf(fp1, "%d %d", &a[i][0], &a[i][1]);
	

	for (int i = 0; i < 3; i++)
	{
		for (int j = 0; j < 2; j++)
		{
			fprintf(fp2, "%d ", a[i][j]);
		}
		fprintf(fp2, "%d\n", a[i][0] + a[i][1]);
	}

	fclose(fp1);
	fclose(fp2);

	return 0;
}
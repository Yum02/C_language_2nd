#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main()
{
	FILE* fp = NULL;
	char line[100]; //버퍼 생성
	fp = fopen("c://temp//sample.txt", "r");
	if (fp == NULL)
	{
		printf("파일 열기 실패 \n");
		return 1;
	}
	else
		printf("실행 완료\n");

	while (fgets(line, 100, fp) != NULL) //NULL이 아닌 EOF시 무한 반복 문자열은 NULL, 단문자는 EOF
		puts(line);
		//printf("%s", line);; 위랑 같은 코드

	fclose(fp);

	return 0;
}
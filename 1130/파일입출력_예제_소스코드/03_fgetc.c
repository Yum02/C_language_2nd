// 문자 단위 읽기: fgetc() - EOF 를 만날 때까지 한 글자씩
#define _CRT_SECURE_NO_WARNINGS     // Visual Studio 에서 fopen/scanf 경고(오류) 끄기
#include <stdio.h>

int main(void)
{
    FILE *fp = NULL;
    int c;              // EOF(-1)를 구분하려면 char 가 아니라 int !

    fp = fopen("sample.txt", "r");
    if (fp == NULL) {
        printf("파일 열기 실패\n");
        return 1;
    }

    while ((c = fgetc(fp)) != EOF)
        putchar(c);

    fclose(fp);
    return 0;
}

// 문자 단위 쓰기: fputc()
#define _CRT_SECURE_NO_WARNINGS     // Visual Studio 에서 fopen/scanf 경고(오류) 끄기
#include <stdio.h>

int main(void)
{
    FILE *fp = NULL;

    fp = fopen("sample.txt", "w");
    if (fp == NULL) {
        printf("파일 열기 실패\n");
        return 1;
    }

    fputc('a', fp);     // sample.txt 내용: abc
    fputc('b', fp);
    fputc('c', fp);

    fclose(fp);
    return 0;
}

// 문자열 단위 쓰기: fputs()
#define _CRT_SECURE_NO_WARNINGS     // Visual Studio 에서 fopen/scanf 경고(오류) 끄기
#include <stdio.h>

int main(void)
{
    FILE *fp;
    char a[] = "This is a test.\n";     // 문자 배열
    char *b = "This is a sample.\n";    // 문자열 상수를 가리키는 포인터

    fp = fopen("sample.txt", "w");
    if (fp == NULL) {
        printf("파일 열기 실패\n");
        return 1;
    }

    fputs(a, fp);                       // fputs 는 '\n' 을 자동으로 붙이지 않는다
    fputs(b, fp);
    // 문자열 상수를 바로 넘겨도 된다: fputs("This is a test.\n", fp);

    fclose(fp);
    return 0;
}

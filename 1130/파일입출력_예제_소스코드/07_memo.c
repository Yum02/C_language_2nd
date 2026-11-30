// 핵심예제: 간단한 메모 만들기 ("a" 모드 = 파일 끝에 덧붙이기)
// 입력을 끝내려면 Windows: 새 줄에서 Ctrl+Z 후 Enter / Linux·Mac: Ctrl+D
#define _CRT_SECURE_NO_WARNINGS     // Visual Studio 에서 fopen/scanf 경고(오류) 끄기
#include <stdio.h>

int main(void)
{
    FILE *fp;
    int c;

    fp = fopen("memo.txt", "a");
    if (fp == NULL) {
        printf("파일 열기 실패\n");
        return 1;
    }

    while ((c = getchar()) != EOF)
        fputc(c, fp);

    fclose(fp);
    return 0;
}
